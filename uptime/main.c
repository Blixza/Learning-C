#include "stdio.h"
#include "fcntl.h"
#include "unistd.h"

int main() {
    int fd = open("/proc/uptime", O_RDONLY);

    if (fd == -1) {
        perror("failed to open");
        return 1;
    }

    char buffer[64];
    ssize_t bytesRead = read(fd, buffer, sizeof(buffer) - 1);

    if (bytesRead > 0) {
        buffer[bytesRead] = '\0'; // end line

        double uptime, idle;
        sscanf(buffer, "%lf %lf", &uptime, &idle);

        int hours = (int)uptime / 3600;
        int mins = ((int)uptime % 3600) / 60;

        printf("uptime for %d hours and %d minutes\n", hours, mins);
        printf("idling for %.2f seconds\n", idle);
    }

close(fd);
    
    return 0;
}