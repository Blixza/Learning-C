#include "stdio.h"

void execute(void (*action)(void)) {
    action();
}

void say_hello() {
    printf("Hello, World. I'm robot\n");
}

struct Robot {
    int id;
    void (*speak)(void);
};

int main() {
    struct Robot robot;
    robot.id = 1;

    robot.speak = say_hello;

    execute(robot.speak);
    
    return 0;
}
