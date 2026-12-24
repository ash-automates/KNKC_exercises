#define N 40

int main(void)
{
    int i, fib_numbers[N] = {0, 1};

    for (i = 2; i < N; i++)
    {
        fib_numbers[i] = fib_numbers[i - 1] + fib_numbers[i - 2];
    }
    
    return 0;
}
