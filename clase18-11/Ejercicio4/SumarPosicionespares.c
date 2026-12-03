/*Una función recursiva en C que suma los elementos en las posiciones pares de un arreglo*/

#include <stdio.h>

#define MAX 10

typedef int Tvector[MAX];

int SumaPosicionesPares(Tvector vector, int ML)
{
    int suma = 0;
    if(ML == 0)
    {
        suma += vector[ML - 1];
        return suma;
    }
    else
    {
        if((ML - 1) % 2 == 0)
        {
            suma += SumaPosicionesPares(vector, ML - 2);
            return suma;
        }
    }
}

int main()
{
    Tvector numeros = {1, 3, 5, 6, 8};
    int ml = 5;
    int resultado = SumaPosicionesPares(numeros, ml);

    printf("Suma de indices pares: %d", resultado);

    return 0;
}