#include <stdio.h>

int main(void)
{
    int n, i = 1;
    float e = 1.0f;

    printf("Enter a value for n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        int j, denom = 1;
        for (j = 1; j <= i; j++)
        {
            denom = denom * j;
        }
        e = e + 1.0 / denom;
        i = i + 1;
    }
    

    printf("Approximation of e: %f\n", e);
    return 0;
}