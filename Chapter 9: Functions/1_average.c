// Computes pairwise average of three numbers.

#include <stdio.h>

double average (double a, double b); /* Funcion Decleration */

int main(void) 
{
    double x, y, z;

    printf("\nEnter three numbers: ");
    scanf("%lf %lf %lf", &x, &y, &z);

    printf("\nAverage of %g and %g: %g\n", x, y, average(x, y));
    printf("Average of %g and %g: %g\n", y, z, average(y, z));
    printf("Average of %g and %g: %g\n", z, x, average(z, x));

    return 0;
}

double average (double a, double b) /* Funcion Definition */
{
    return (a + b) / 2;
}