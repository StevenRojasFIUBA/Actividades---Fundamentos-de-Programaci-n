#include <stdio.h>
#include <stdlib.h>

void LimpiarMemoria(void* ptr)
{
    if (ptr != NULL)
    {
        free(ptr);
    }
}

int main()
{
    int* enteros = NULL;
    int cantidad = 0;
    int indice = 0;


    printf("Ingrese la cantidad de elementos: ");
    scanf("%d", &cantidad);

    enteros = (int*)malloc(cantidad * sizeof(int));

    if (enteros != NULL)
    {
        for (indice = 0; indice < cantidad; indice++)
        {
           enteros[indice] = indice + 1;
        }
        
        printf("Los elementos ingresados son:\n");
        
        for (indice = 0; indice < cantidad; indice++)
        {        
            printf("Valor: %d Direccion: %p\n", enteros[indice], (void*)&enteros[indice]);
        }

        printf("\n");
    }
    else
    {
        printf("Error al reservar memoria.\n");
    }

    LimpiarMemoria(enteros);
    return 0;
}