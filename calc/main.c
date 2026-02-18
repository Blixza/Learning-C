#include "stdio.h"

int add(int x, int y);
int sub(int x, int y);
int mult(int x, int y);
int div(int x, int y);

int main() {
    int x, y, result;
    int c;
    char operation;

    x = 5;
    y = 10;
    operation = '+';
    result = add(x, y);

    while (1) {
        printf("enter x: ");
        if (scanf("%d", &x) != 1 || x == 0) break;

        printf("enter y: ");
        scanf("%d", &y);

        printf("enter operation: ");
        scanf(" %c", &operation);

        switch (operation) {
            case '+':
                result = add(x, y);
                break;
            case '-':
                result = sub(x, y);
                break;
            case '*':
                result = mult(x, y);
                break;
            case '/':
                result = div(x, y);
                break;
            default:
                printf("Invalid operation!\n");
                continue;
        }

        printf("result %d %c %d = %d\n", x, operation, y, result);
    }
    
    return 0;
}

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mult(int x, int y) {
    return x * y;
}

int div(int x, int y) {
    if (y != 0) {
        return x / y;
    } else {
        return 0;
    }
}