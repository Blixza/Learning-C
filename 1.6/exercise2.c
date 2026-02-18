#include <stdio.h>

int main(void) {
    int c;
    int m[256] = {0};

    while ((c = getchar()) != EOF) {
        m[(unsigned char)c]++;
    }

    for (int i = 0; i < 256; i++) {
        if (m[i] > 0) {
            printf("%c: ", i);
            for (int j = 0; j < m[i]; j++) {
                putchar('*');
            }
            putchar('\n');
        }
    }
    
    return 0;
}
