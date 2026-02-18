#include "stdio.h"

int main() {
    int arr[3] = {10, 20, 30};
    
    printf("first el of arr is %d\n", *arr);
    printf("second el of arr is %d\n", *(arr + 1));
    printf("third el of arr is %d\n", *(arr + 2));
    
    return 0;
}