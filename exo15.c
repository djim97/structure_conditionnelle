#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(int argc, const char * argv[]) {

    float a, b, c;
    float delta, x1, x2;
    printf("Entrez les coefficients :\n");
    scanf("%f",&a);
    scanf("%f", &b);
    scanf("%f", &c);

    if(a == 0) {
        
        if (b != 0) {
            printf("Equation lineaire : solution x = %.2f\n", -c / b);
        } else {
            printf("Pas une equation valide.\n");
        }
    } 
    else {
        delta = b*b - 4*a*c;

        if (delta > 0) {
            x1 = (-b - sqrt(delta)) / (2*a);
            x2 = (-b + sqrt(delta)) / (2*a);
            printf("Deux solutions reelles : x1 = %.2f et x2 = %.2f\n", x1, x2);
        } else if (delta == 0) {
            x1 = -b / (2*a);
            printf("Une solution double : x = %.2f\n", x1);
        } else {
            printf("Pas de solution reelle (delta < 0).\n");
        }
    }
}