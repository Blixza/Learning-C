#include "stdio.h"
#include "fcntl.h"
#include "unistd.h"

int main() {
    int fd = open("/dev/input/mice", O_RDONLY);
    unsigned char data[3];

    printf("move ya mouse\n");

    while (read(fd, data, 3) > 0) {
        signed char x = data[1];
        signed char y = data[2];
        printf("offset: X=%d, Y=%d\n", x, y);
    }
    
    return 0;
}