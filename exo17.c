#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    char caractere;
    puts("Entrez un caractere: ");
    scanf(" %c", &caractere);

    if (caractere >= 'a' && caractere <= 'z') {
        printf("Le caractère '%c' est une lettre minuscule.\n", caractere);
    } 
    else if (caractere >= 'A' && caractere <= 'Z') {
        printf("Le caractère '%c' est une lettre majuscule.\n", caractere);
    } 
    else if (caractere >= '0' && caractere <= '9') {
        printf("Le caractère '%c' est un chiffre.\n", caractere);
    } 
    else {
        printf("Le caractère '%c' est un caractere special.\n", caractere);
    }

    return 0; 
}