#include <stdio.h>

int main()
{
    int num, temp, digit, sum = 0;

    printf("Enter a three digit number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}
