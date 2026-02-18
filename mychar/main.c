#include "stdio.h"

typedef struct {
    unsigned char s1 : 2;
    unsigned char s2 : 2;
    unsigned char s3 : 2;
    unsigned char s4 : 2;
} NanoString;

int main() {
    char alphabet[4] = {'A', 'B', 'C', 'D'};
    
    NanoString dna;
    dna.s1 = 0;
    dna.s2 = 1;
    dna.s3 = 2;
    dna.s4 = 3;

    printf("struct size: %zu bytes\n", sizeof(dna));
    printf("chain: %c %c %c %c\n",
        alphabet[dna.s1],
        alphabet[dna.s2],
        alphabet[dna.s3],
        alphabet[dna.s4]
    );

    return 0;
}