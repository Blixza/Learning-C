#include <X11/Xlib.h>
#include <X11/extensions/XTest.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Использование: %s <интервал_в_мс>\n", argv[0]);
        return 1;
    }

    int interval = atoi(argv[1]) * 1000; // Переводим мс в микросекунды для usleep

    Display *dpy = XOpenDisplay(NULL);
    if (!dpy) {
        fprintf(stderr, "Не удалось открыть дисплей X11\n");
        return 1;
    }

    

    printf("Автокликер запущен! Интервал: %d мс\n", interval / 1000);
    printf("Нажми Ctrl+C в терминале, чтобы остановить.\n");

    while (1) {
        // 1. Эмулируем нажатие левой кнопки (Button 1)
        // Параметры: дисплей, кнопка, состояние (True = нажата), задержка
        XTestFakeButtonEvent(dpy, 1, True, CurrentTime);
        XFlush(dpy);

        // 2. Эмулируем отпускание кнопки (False = отпущена)
        XTestFakeButtonEvent(dpy, 1, False, CurrentTime);
        XFlush(dpy);

        // 3. Ждем
        usleep(interval);
    }

    XCloseDisplay(dpy);
    return 0;
}