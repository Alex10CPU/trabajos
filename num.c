#include <stdio.h>
int main(void){
    int a,b,n;
    printf("ingresa el rango A\n");
    scanf("%d",&a);
    printf("ingresa el rango B\n");
    scanf("%d",&b);
    n=0;
    for(int i=a;i<=b;i++){
        n++;
        printf("el numero es %d\n",n);
    }
    printf("la cantidad de numeros son %d",n);

    return 0;
}