#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x,val_abs;
    printf("donner un entier\n");
    scanf("%d",&x); 
    
    if(x==0 || x>0){
        printf("la valeur absolu est :%d\n",x);
    }
    else{
        printf("la valeur absolu est :%d\n", val_abs = -1 * x);
    }

}