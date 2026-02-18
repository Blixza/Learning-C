#include <stdio.h>

int main() {
    int c;
    int len = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (len > 0) {
                printf("length = %d\n", len);
                len = 0;
            }
        } else {
            len++;
        }
    }

    if (len > 0) {
        printf("length = %d\n", len);
    }
    
    return 0;
}