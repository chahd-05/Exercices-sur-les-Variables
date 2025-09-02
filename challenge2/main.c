#include <stdio.h>
#include <stdlib.h>

int main()
{
    float celsius, kelvin;

      printf("Entrez la temperature en degres Celsius : ");

    scanf("%f", &celsius);

    kelvin = celsius + 273,15;

     printf("La temperature en Kelvin est : %.2f K\n", kelvin);

    return 0;
}
