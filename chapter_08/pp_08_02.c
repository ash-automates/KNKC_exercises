#include <stdio.h>


int main(void)
{
    int digit_seen[10] = {0};
    int digit, i;
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);
    if (n == 0)
    {
        digit_seen[0] = digit_seen[0] + 1;
    }
    
    while (n > 0) {
        digit = n % 10;        
        digit_seen[digit] = digit_seen[digit] + 1;
        n /= 10;
    }
    printf("Digit:\t\t  0  1  2  3  4  5  6  7  8  9 \n");
    printf("Occurrences:\t");
    for (i = 0; i < 10; i++)
    {
        printf("%3d", digit_seen[i]);
    }
    printf("\n");
    return 0;
}