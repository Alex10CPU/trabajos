#include <stdio.h>
int main(void) {
    int digito;
    int cifras = 0;
    int suma = 0;
    int pares = 0;
    int impares = 0;
    int mayor = 0;
    long long numero = 0;
    long long reves = 0;
    long long potencia = 1;

    printf("Introduce los digitos empezando por las unidades (negativo para terminar):\n");

    while (1) {
        scanf("%d", &digito);

        if (digito < 0) {
            break;
        }

        if (digito == 0) {
            printf("El digito no puede ser cero. Intenta de nuevo:\n");
            continue;
        }

        cifras++;
        suma += digito;

        if (digito % 2 == 0) {
            pares++;
        } else {
            impares++;
        }

        if (cifras == 1 || digito > mayor) {
            mayor = digito;
        }

        numero = digito * potencia + numero;
        reves = reves * 10 + digito;
        potencia *= 10;
    }

    if (cifras > 0) {
        printf("Tiene %d cifras que suman %d, con %d pares y %d impares. ",
               cifras, suma, pares, impares);
        printf("La cifra mas grande es %d, al reves se lee %lld y ",mayor, reves);

        if (numero == reves) {
            printf("es ganador.\n");
        } else {
            printf("no es ganador.\n");
        }
    } else {
        printf("No se introdujeron cifras validas.\n");
    }

    return 0;
}