# include <stdio.h>
int main(void){
    int a,n,sum;
    sum=0;
    n=0;
    printf("ingresa el rango\n");
    scaf("%d",&a);
    while(n<=a){
        sum=n+sum;
        n+=1;
        printf("el numero sera%d\n",n);
    }
    printf("la suma de los numeros sera\n");
    return 0;
}