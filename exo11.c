#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x;
    printf("donner un entier\n");
    scanf("%d",&x);
    switch (x)
    {
    case 0:
        printf("NUL\n");
        break;
    case 1:
    case 2:   
        printf("PETIT\n");
        break;
    case 3:
        printf("MOYEN\n");
        break;
    case 4:
    case 5:
        printf("GRAND\n");
        break;
    default:
        printf("HORS NORME\n");
        break;
    }
    return 0;
} 