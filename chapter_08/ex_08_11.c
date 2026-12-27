#include <stdio.h>

#define N 8
#define false 0
#define true 1
typedef int bool;

int main(void)
{
    char checker_board[N][N];
    int i, j;
    bool invert = false;
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            if (!invert)
            {
                checker_board[i][j] = 'B';
                invert = true;
            }
            else
            {
                checker_board[i][j] = 'R';
                invert = false;
            }
            printf("%c ", checker_board[i][j]);
        }
        printf("\n");
        invert = invert ? false : true;
    }

    return 0;
}
