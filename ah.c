
#include <stdio.h>
int main(void){
    int ahorro , deposito , ahorro_ac = 0 ;
    for(int i = 0; i <= 12 ; i ++ ){
        printf("Digite la cantidad depositada del mes:\n");
        scanf("%i",&deposito);
        ahorro = ahorro+deposito;
        printf("El ahorro del mes:%i \n ",deposito);

    }
    printf("El ahorro total del año es:%i",ahorro);
}