#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x;
    printf("donner un entier\n");
    scanf("%d",&x);         
    if(x==0){
        printf("la nombre est nul\n");
    }
    else if ((x>0))
    {
        printf("la nombre est positif\n");
    }
    else{
        printf("la nombre est negatif\n");
    }
}