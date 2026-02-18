#include "stdio.h"

float calcAverage(unsigned int grades[], int size);
char getLetter(float average);

float calcAverage(unsigned int grades[], int size) {
    float sum;
    sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += grades[i];
    }

    return sum / size;
}

char getLetter(float average) {
    if (average >= 90) {
        return 'A';
    }

    if (average >= 80 && average < 90) {
        return 'B';
    }

    if (average >= 70 && average < 80) {
        return 'C';
    }

    if (average >= 60 && average < 70) {
        return 'D';
    }

    return 'F';
}

int main() {
    int size =  5;
    unsigned int grades[size];
    float average;

    while (1) {
        printf("enter the grade 1: ");
        if (scanf("%u", &grades[0]) != 1 || grades[0] == 0) break;

        printf("enter the grade 2: ");
        if (scanf("%u", &grades[1]) != 1 || grades[1] == 0) break;

        printf("enter the grade 3: ");
        if (scanf("%u", &grades[2]) != 1 || grades[2] == 0) break;

        printf("enter the grade 4: ");
        if (scanf("%u", &grades[3]) != 1 || grades[3] == 0) break;

        printf("enter the grade 5: ");
        if (scanf("%u", &grades[4]) != 1 || grades[4] == 0) break;

        average = calcAverage(grades, size);

        printf("average is %f\n", average);

        switch (getLetter(average)) {
            case 'A':
                printf("A\n");
                break;
            case 'B':
                printf("B\n");
                break;
            case 'C':
                printf("C\n");
                break;
            case 'D':
                printf("D\n");
                break;
            case 'F':
                printf("F. Fail!\n");
                break;
            default:
                break;
        }
    }

    return 0;
}