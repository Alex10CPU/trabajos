#include <stdio.h>
int main(void){
    int a,b,co;
    co=0;
    b=2;
    printf("ingresa el numero\n");
    scanf("%d",&a);
    for(int i=0;b<=a/2;i++){
        if(a%b==0){
            co++;
        }
        b++;
    }
    if(co==0 && a>1){
        printf("el numero es primo\n");
    }
    else{
        printf("el numero es primo\n");
        
    }



    return 0;
}