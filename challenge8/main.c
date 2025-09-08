#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, moyenne;

    printf("Entrez le premier nombre : ");
    scanf("%lf", &a);

    printf("Entrez le deuxième nombre : ");
    scanf("%lf", &b);

    printf("Entrez le troisième nombre : ");
    scanf("%lf", &c);

    moyenne = cbrt(a * b * c);

    printf("La moyenne géométrique est : %.2lf\n", moyenne);
        return 0;
}
