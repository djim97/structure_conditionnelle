#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {
    char lettre;


    puts("Veuillez saisir une lettre alphabétique : ");
    scanf(" %c", &lettre);
    if ((lettre >= 'a' && lettre <= 'z') || (lettre >= 'A' && lettre <= 'Z')){
        if (lettre >= 'a' && lettre <= 'z') {
            lettre = lettre - 32;
        } else {

            lettre = lettre + 32;
        }
        printf("La lettre avec la nouvelle casse est : %c\n", lettre);
    }else {
        printf("Ce n'est pas une lettre alphabétique valide.\n");
    }
}

