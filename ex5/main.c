#include <stdio.h>
#include <stdlib.h>


long long factorielle(int n) {
    long long resultat = 1;
    for (int i = 1; i <= n; i++) {
        resultat *= i;
    }
    return resultat;
}

int main() {
    int num = 5;
    printf("Factorielle de %d = %lld\n", num, factorielle(num));
    return 0;
}
