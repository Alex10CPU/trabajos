#include <stdio.h>
int main(void){
    int n,nm,nmr,nc,nn;
    printf("ingresa la cantidad de numeros\n");
    scanf("%d",&n);
    nm=0;
    nmr=0;
    nc=0;
    for(int i=0;i<n;i++){
        printf("ingrese el numero\n");
        scanf("%d",&nn);
        if(nn>0){
            nm++;
        }
        else if(nn<0){
            nmr++;
        }
        else{
            nc++;
        }
        
    }
    printf("la cantidad de numeros mayores a cero son %d\n",nm);
    printf("la cantidad de numeros menores a cero son %d\n",nmr);
    printf("la cantidad de numeros iguakes a cero son %d\n",nc);



    return 0;
}