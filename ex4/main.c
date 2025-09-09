#include <stdio.h>
#include <stdlib.h>

int minimum(int a, int b) {
    return (a < b) ? a : b;
}

int minimum3(int a, int b, int c) {
    int min_ab = (a < b) ? a : b;
    return (min_ab < c) ? min_ab : c;
}

int main() {
    printf("Minimum entre %d et %d : %d\n", 5, 9, minimum(5, 9));
    printf("Minimum entre %d et %d : %d\n", -2, -8, minimum(-2, -8));
    printf("Minimum entre %d, %d et %d : %d\n", 7, 3, 5, minimum3(7, 3, 5));
    printf("Minimum entre %d, %d et %d : %d\n", -1, -4, -3, minimum3(-1, -4, -3));
    return 0;
}
