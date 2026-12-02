#include <stdio.h>

int main(void)
{
    int days_in_month, day_of_week, i, j;

    printf("Enter number of days in month: ");
    scanf("%d", &days_in_month);

    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    scanf("%d", &day_of_week);
    
    for (i = 1; i < day_of_week; i++)
    {
        printf("   ");
    }
    for (j = 1; j <= days_in_month; j++)
    {
        printf("%2d ", j);
        if ((j + (day_of_week - 1)) % 7 == 0)
        {
            printf("\n");
        }
    }
    printf("\n");    
    return 0;
}
