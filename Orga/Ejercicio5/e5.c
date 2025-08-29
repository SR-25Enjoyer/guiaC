#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float valor1 = 0.1f;
    double valor2 = 0.1;
    int casted = (int)valor1;
    int casted2 = (int)valor2;

    printf("%f \n", valor1);
    printf("%f \n", valor2);
    printf("%d \n", casted);
    printf("%d \n", casted2);

    return 0;
}
