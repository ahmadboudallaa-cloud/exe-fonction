#include <stdio.h>
#include <stdlib.h>


int maximum(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int x = 10, y = 20;
    printf("Maximum entre %d et %d est %d\n", x, y, maximum(x, y));

    x = -5; y = -10;
    printf("Maximum entre %d et %d est %d\n", x, y, maximum(x, y));

    x = 7; y = 7;
    printf("Maximum entre %d et %d est %d\n", x, y, maximum(x, y));

    return 0;
}
