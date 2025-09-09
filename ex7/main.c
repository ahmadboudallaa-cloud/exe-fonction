#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void inverser_chaine(char str[]) {
    int debut = 0;
    int fin = strlen(str) - 1;
    char temp;

    while (debut < fin) {

        temp = str[debut];
        str[debut] = str[fin];
        str[fin] = temp;

        debut++;
        fin--;
    }
}

int main() {
    char mot[] = "bonjour";

    printf("Avant inversion : %s\n", mot);

    inverser_chaine(mot);

    printf("Après inversion : %s\n", mot);

    return 0;
}
