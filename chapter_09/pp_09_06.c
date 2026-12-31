#include <stdio.h>

long int integer_power(int base, int exponent) {
    int i;
    long int product = 1;
    for (i = 1; i <= exponent; i++)
    {
        product = product * base;
    }
    return product;
}

long int polynomial(int x) {
    long sum = 0;
    sum = sum + 3 * integer_power(x, 5);
    sum = sum + 2 * integer_power(x, 4);
    sum = sum - 5 * integer_power(x, 3);
    sum = sum - integer_power(x, 2);
    sum = sum + 7 * x - 6;
    return sum;
}

int main(void)
{
    int x;
    printf("Enter a value for x: ");
    scanf("%d", &x);
    printf("The polynomial evaluates to %ld\n", polynomial(x));
    return 0;
}
