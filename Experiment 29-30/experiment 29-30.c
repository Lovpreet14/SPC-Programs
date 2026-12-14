#include <stdio.h>

int main()
{
    char ch;
    int n, s = 0;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0)
        s = 1;
    if (n < 0)
        s = -1;

    switch (s)
    {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0: printf("Zero\n");
    }
    return 0;
}
