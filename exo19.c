#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool estBissextile(int annee) {
    return ( (annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0) );
}

bool dateValide(int jour, int mois, int annee) {
    if (annee < 1 || mois < 1 || mois > 12 || jour < 1) {
        return false;
    }

    int joursDansMois;

    switch(mois) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            joursDansMois = 31;
            break;
        case 4: case 6: case 9: case 11:
            joursDansMois = 30;
            break;
        case 2:
            if (estBissextile(annee))
                joursDansMois = 29;
            else
                joursDansMois = 28;
            break;
        default:
            return false;
    }

    return (jour <= joursDansMois);
}

int main() {
    int jour, mois, annee;

    printf("Entrez le jour : ");
    scanf("%d", &jour);

    printf("Entrez le mois : ");
    scanf("%d", &mois);

    printf("Entrez l'annee : ");
    scanf("%d", &annee);

    if (dateValide(jour, mois, annee)) {
        printf("La date %02d/%02d/%d est valide.\n", jour, mois, annee);
    } else {
        printf("La date %02d/%02d/%d n'est pas valide.\n", jour, mois, annee);
    }

    return 0;
}