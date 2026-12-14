#include <stdio.h>

int main()
{
    int i, n, sum = 0, a = 0, b = 1, c;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i = i + 2)
        sum = sum + i;
    printf("Sum of even numbers = %d\n", sum);

    printf("Using continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    i = 1;
    printf("\nUsing goto: ");
start:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto start;
    return 0;
}
