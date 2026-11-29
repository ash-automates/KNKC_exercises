#include <stdio.h>

int main(void)
{
    int i = 1, n;
    printf("Enter a nonnegative integer: ");
    scanf("%d", &n);
    do
    {
        if (i % 2 == 0)
        {
            printf("%d\n", i * i);
        }
        i++;
    } while (i * i <= n);
    
    return 0;
}
