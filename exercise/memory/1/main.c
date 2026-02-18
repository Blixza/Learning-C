#include "stdio.h"

int main() {
    int a = 12;
    int *pa = &a;

    printf("a: %d\n", a);
    printf("size of a %zu bytes\n", sizeof(a));
    printf("memory address of a: %p\n", (void*)&a);
    printf("value stored in pa: %p\n", (void*)pa);

    char letter = 'A';
    char *pLetter = &letter;

    printf("letter: %c\n", letter);
    printf("size of letter %zu bytes\n", sizeof(letter));
    printf("memory address of letter: %p\n", (void*)&letter);
    printf("value stored in pLetter: %p\n", (void*)pLetter);

    double b = 5.5;
    double *pb = &b;

    printf("b: %f\n", b);
    printf("size of b %zu bytes\n", sizeof(b));
    printf("memory address of b: %p\n", (void*)&b);
    printf("value stored in pb: %p\n", (void*)pb);
    
    return 0;
}