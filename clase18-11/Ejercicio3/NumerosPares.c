/*
Mostrar numeros pares entre 1 y x
*/

#include <stdio.h>

void mostrar_pares(int n)
{
    if (n >= 2) {
        if (n % 2 == 0)
            printf("%d ", n);
        mostrar_pares(n - 1);
    }
}

int main()
{
    printf("11: ");
    mostrar_pares(11);
    printf("\n");

    printf("6: ");
    mostrar_pares(6);
    printf("\n");

    printf("2: ");
    mostrar_pares(2);
    printf("\n");

    printf("1: ");
    mostrar_pares(1);
    printf("\n");

    printf("0: ");
    mostrar_pares(0);
    printf("\n");

    return 0;
}