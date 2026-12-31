int day_of_year(int month, int day, int year)
{
    int i, current_position = 0, days_in_months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (year % 400 == 0 || year % 4 == 0 && year % 100 != 0)
    {
        days_in_months[1] = 29;
    }
    for (i = 1; i < month; i++)
    {
        current_position = current_position + days_in_months[i - 1];
    }
    current_position = current_position + day;
    return current_position;
}