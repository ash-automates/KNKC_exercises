#include <stdio.h>
#include <math.h>

int main(void)
{
    double x, y = 1.0, average;

    printf("Enter a positive number: ");
    scanf("%lf", &x);   
    average = (y + x / y) / 2;

    while (fabs(average - y) >= y * .00001)
    {
        y = average;
        average = (y + x / y) / 2;
    }
    
    printf("Square root: %g\n", average);
    return 0;
}