#include <stdio.h>



int DivisionRecursiva(int dividendo, int divisor)
{
    int resultado;

    if(divisor < 0)
    {
        if(dividendo > 0)
        {
            dividendo -= divisor;
            resultado++;

            return DivisionRecursiva(dividendo, divisor);
        }
        else
        {
            
        }

    }
    else
    {
        printf("no se puede divir por cero!\n");
        return 0;
    }
} 