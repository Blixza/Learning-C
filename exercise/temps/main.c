#include "stdio.h"

int main() {
    float c, f;

    while (1) {
        printf("enter temp in celsius: ");
        if (scanf("%f", &c) != 1 || c == 0) break;

        f = (c * 9.0 / 5.0) + 32;

        printf("%.2fc in f is %.2f\n", c, f);
    }
    
    return 0;
}