#include <stdio.h>

void swap(int *i, int *f) {
    int c = *i;
    *i = *f;
    *f = c;
}



int main() {
    int a = 2;
    int b = 3;
    swap(&a, &b);
    printf("a=%d, b=%d\n", a, b);
    return 0;
}

