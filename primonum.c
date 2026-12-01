#include <stdio.h>
int main(void){
    int a,b,co,n,j,np;
    n=0;
    np=0;

    printf("ingrese la cantidad de numeros\n");
    scanf("%d",&a);
    for( int i=1;i<=a;i++){
        co=0;
        printf("digite un numero\n");
        scanf("%d",&b);

        for(j=2;j<=b/2;j++){
            if(b%j==0){
                co++;
                break;
            }

        }
        if(b>1 && co==0){
            n++;
        }
        else{
            np++;
        }
    }


    return 0;
}