#include <stdio.h>

int main(void)
{
    int m, n;

    printf("Enter a positive integer: ");
    scanf("%d", &m);

    
    for (n = 0; m > 0; m /= 2, n++)
        ;

    printf("Final values: m = %d, n = %d\n", m, n);
    return 0;
}