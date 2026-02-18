#include "stdio.h"
#include "string.h"
#include "msgs.h"

int power(unsigned char *robot);
int move(unsigned char *robot);
int light(unsigned char *robot);
int isPowered(unsigned char *robot);

int main() {
    unsigned char robot = 0; // 00000000
    char buffer[10];
    int c;

    while (1) {
        fgets(buffer, sizeof(buffer), stdin);

        buffer[strcspn(buffer, "\n")] = 0;

        if (strcmp(buffer, "power") == 0) {
            c = power(&robot);
            switch (c) {
                case 0:
                    printf("%s\n", MSG_POWER_ON);
                    break;
                default:
                    printf("%s\n", MSG_POWER_OFF);
                    robot = robot & ~(1 << 1); // move
                    printf("%s\n", MSG_MOVE_STOP);
                    robot = robot & ~(1 << 2); // light
                    printf("%s\n", MSG_LIGHT_OFF);

                    break;
            }
        }

        if (strcmp(buffer, "move") == 0) {
            if (!isPowered(&robot)) {
                printf("%s\n", ERR_POWER_OFF);
            } else {
                c = move(&robot);
                if (c == 0) {
                    printf("%s\n", MSG_MOVE_START);
                } else {
                    printf("%s\n", MSG_MOVE_STOP);
                }
            }
        }

        if (strcmp(buffer, "light") == 0) {
            if (!isPowered(&robot)) {
                printf("%s\n", ERR_POWER_OFF);
            } else {
                c = light(&robot);
                if (c == 0) {
                    printf("%s\n", MSG_LIGHT_ON);
                } else {
                    printf("%s\n", MSG_LIGHT_OFF);
                }
            }
        }
    }

    return 0;
}

int power(unsigned char *robot) {
    int o;
    o = *robot & (1 << 0);
    *robot = *robot ^ (1 << 0);

    return o;
}

int move(unsigned char *robot) {
    int o;
    o = *robot & (1 << 1);

    *robot = *robot ^ (1 << 1);

    return o;
}

int light(unsigned char *robot) {
    int o;
    o = *robot & (1 << 2);

    *robot = *robot ^ (1 << 2);

    return o;
}

int isPowered(unsigned char *robot) {
    return *robot & (1 << 0);
}