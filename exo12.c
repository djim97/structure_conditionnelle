#include <stdlib.h>
#include <stdio.h>


int main(int argc, const char * argv[]) {

    int min,max,mid,x,y,z;
    printf("Saisir trois entiers\n");
    scanf("%d",&x);
    scanf("%d",&y);
    scanf("%d",&z);
    if(x<y){
        max =y;
        min =x;
    }
    else{
        max = x;
        min = y;
    }
    if(z>max){
        mid = max;
        max = z;
    }
    else if (min > z){
        mid = min;
        min = z;

    }
    else{
        mid = z;
    }
    printf("sorted number:%d %d %d\n",min,mid,max);

}