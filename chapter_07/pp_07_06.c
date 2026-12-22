#include <stdio.h>

int main(void)
{
    printf("int: %lu bytes\n",         (unsigned long) sizeof(int));
    printf("short: %lu bytes\n",       (unsigned long) sizeof(short));
    printf("long: %lu bytes\n",        (unsigned long) sizeof(long));
    printf("float: %lu bytes\n",       (unsigned long) sizeof(float));
    printf("double: %lu bytes\n",      (unsigned long) sizeof(double));
    printf("long double: %lu bytes\n", (unsigned long) sizeof(long double));

    return 0;
}