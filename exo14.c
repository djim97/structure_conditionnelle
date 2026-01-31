#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool estBissextile(int annee) {
    return ( (annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0) );
}


int main(int argc, const char * argv[]) {
    int mois, annee, jours;
    debut :
        puts("Entrez l'indice du mois: ");
        scanf("%d", &mois);
        if(mois<0 || mois>12)
            goto debut;
    printf("Entrez l'annee: ");
    scanf("%d", &annee);

    switch (mois) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            jours = 31;
            break;
        case 4: case 6: case 9: case 11:
            jours = 30;
            break;
        case 2:
            if (estBissextile(annee))
                jours = 29;
            else
                jours = 28;
            break;
        default:
            printf("Mois invalide.\n");
            return 0;
    }

    printf("Le mois %d de l'annee %d a %d jours.\n", mois, annee, jours);
    return 0;
}