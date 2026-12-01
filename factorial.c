#include <stdio.h>

int main(void) {
    int n, num = 1;

    printf("inroduce el numero: ");
    scanf("%i", &n);

    for (int i = 1; i <= n; i++) {
        num = num * i;
    }

    printf("El factorial es: %i\n", num);

    return 0;
}