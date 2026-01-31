#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x;
    debut :
        puts("donner un entier");
        scanf("%d",&x);
        if(x == 0)
            goto debut;
    if(x<0){
        printf("la nombre est negatif");
    }
    else{
        printf("la nombre est positif");
    }
}