#include <stdio.h>

int main(int argc, const char * argv[]) {
    int heures, minutes, secondes;

    debut :
        puts("Saisissez l'heure, la minute puis la seconde : ");
        scanf("%d", &heures);
        scanf("%d", &minutes);
        scanf("%d",&secondes);
        if (heures < 0 || heures > 23 || minutes < 0 || minutes > 59 || secondes < 0 || secondes > 59)
            goto debut;

    secondes++;
    if (secondes == 60) {
        secondes = 0;
        minutes++;
    }
    if (minutes == 60) {
        minutes = 0;
        heures++;
    }
    if (heures == 24) {
        heures = 0;
    }

    printf("L'heure après une seconde sera : %02d:%02d:%02d\n", heures, minutes, secondes);

    return 0;
}