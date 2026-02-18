#include <stdio.h>

int main() {
    int fahr, celsius;
    int lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    fahr = lower;

    printf("The temps\n");

    while (fahr <= upper) {
        celsius = 5 * (fahr-32) / 9;
        printf("Fahr: %d\t Celsius: %d\n", fahr, celsius);
        fahr += step;
    }
    
    return 0;
}