#include "stdio.h"
#include "fcntl.h"
#include "unistd.h"

#define CAPS_PATH "/sys/class/leds/input3::capslock/"

int main() {
    int fd_trig = open(CAPS_PATH "trigger", O_WRONLY);
    if (fd_trig != -1) {
        write(fd_trig, "none", 4); // Переводим в ручной режим
        close(fd_trig);
    } else {
        perror("Ошибка триггера (нужен sudo)");
        return 1;
    }

    int fd_led = open(CAPS_PATH "brightness", O_WRONLY);
    
    printf("Триггер отключен. Теперь я контролирую Caps Lock.\n");

    while (1) {
        write(fd_led, "0", 1); // Принудительно гасим
        // Убираем паузу или ставим минимальную, чтобы быть быстрее железа
        usleep(1000); 
    }

    close(fd_led);
    return 0;
}