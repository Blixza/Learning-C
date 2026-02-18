#include "stdio.h"

int main() {
    char c = 'A';

    printf("bytes of c: %c\n", c);

    for (int i = 7; i >= 0; i--) {
        int bit = (c >> i) & 1;

        printf("%d", bit);
    }
    printf("\n");
    
    return 0;
}