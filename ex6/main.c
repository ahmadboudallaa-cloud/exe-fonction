#include <stdio.h>
#include <stdlib.h>


// Version récursive
long long fibonacci_recursive(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}

// Version itérative
long long fibonacci_iterative(int n) {
    if (n == 0)
        return 0;
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;

    printf("Entrez un entier n >= 0 : ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erreur : n doit etre positif ou nul.\n");
        return 1;
    }

    // Calcul avec la version récursive
    printf("Fibonacci récursive de %d = %lld\n", n, fibonacci_recursive(n));

    // Calcul avec la version itérative
    printf("Fibonacci itérative de %d = %lld\n", n, fibonacci_iterative(n));

    return 0;
}

