#define DAYS_IN_MONTH 30
#define HOURS_IN_DAY 24

int main(void)
{
    int i, j, temperature_readings[DAYS_IN_MONTH][HOURS_IN_DAY];
    double sum = 0.0, average = 0.0;
    for (i = 0; i < DAYS_IN_MONTH; i++)
    {
        for (j = 0; j < HOURS_IN_DAY; j++)
        {
            sum = sum + temperature_readings[i][j];
        }
        
    }
    average = sum / (DAYS_IN_MONTH * HOURS_IN_DAY);
    return 0;
}
