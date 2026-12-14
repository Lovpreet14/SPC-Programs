#include <stdio.h>

int main()
{
    int num, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0)
    {
        digit = num % 10;
        rev = rev * 10 + digit;
        count++;
        num = num / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}
