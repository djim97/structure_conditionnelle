#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x,y;
    printf("donner deux entiers\n");
    scanf("%d",&x);
    scanf("%d",&y);  
    
    if(x==0 || y==0){
        printf("leur produit est nul\n");
    }
    else if(x<0 && y<0 || x>0 && y>0){
        printf("leur produit est positif\n");
    }
    else{
        printf("leur produit est negatif\n");
    }

}