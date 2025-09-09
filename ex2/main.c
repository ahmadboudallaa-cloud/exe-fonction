#include <stdio.h>
#include <stdlib.h>
int produit(int a, int b) {
    return a * b;
}

int main() {
    int x, y;
    x = 3; y = 4;
    printf("%d * %d = %d\n", x, y, produit(x, y));
    x = -5; y = 6;
    printf("%d * %d = %d\n", x, y, produit(x, y));
    x = 0; y = 10;
    printf("%d * %d = %d\n", x, y, produit(x, y));

    x = -7; y = -8;
    printf("%d * %d = %d\n", x, y, produit(x, y));

    return 0;
}
