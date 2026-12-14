#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("7 / 2 = %d\n", x / y);
    printf("7 / 2 with float casting = %.2f\n", (float)x / y);
    printf("3.99 to int = %d\n", (int)3.99);
    printf("ASCII value of A = %d\n", (int)'A');
    printf("98 as character = %c\n", (char)98);
    return 0;
}
