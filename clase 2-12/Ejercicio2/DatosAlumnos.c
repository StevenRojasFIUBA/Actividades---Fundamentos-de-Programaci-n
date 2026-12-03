#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nombre[50];
    char apellido[50];
    int padron;
} Alumno;


void LimpiarMemoria(void* ptr)
{
    if (ptr != NULL)
    {
        free(ptr);
    }
}

int main()
{

    Alumno* alumno = (Alumno*)malloc(sizeof(Alumno));

    if(alumno != NULL)
    {
        printf("Ingrese el nombre del alumno: ");
        scanf("%s", alumno->nombre);
        
        printf("Ingrese el apellido del alumno: ");
        scanf("%s", alumno->apellido);

        printf("Ingrese el padron del alumno: ");
        scanf("%d", &alumno->padron);

        printf("\nDatos del alumno:\n");
        printf("Nombre: %s\n", alumno->nombre);
        printf("Apellido: %s\n", alumno->apellido);
        printf("Padron: %d\n", alumno->padron);
    }
    else
    {
        printf("Error al reservar memoria.\n");
    }

    LimpiarMemoria(alumno);
    return 0;
}