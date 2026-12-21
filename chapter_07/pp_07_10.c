#include <stdio.h>

int main(void)
{
    char ch;
    int vowels = 0;

    printf("Enter a sentence : ");
    while ((ch = getchar()) != '\n')
    {
        switch (ch)
        {
        case 'A': case 'E': case 'I': case 'O': case 'U':    
        case 'a': case 'e': case 'i': case 'o': case 'u':
            vowels = vowels + 1;
                    
        default:
            break;
        }
    }
    
    printf("Your sentence contains %d vowels.\n", vowels);
    return 0;
}
