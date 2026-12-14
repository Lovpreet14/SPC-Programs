#include <stdio.h>

int main()
{
    int a = 17, b = 5;

    printf("char = %d\n", (int)sizeof(char));
    printf("short = %d\n", (int)sizeof(short));
    printf("int = %d\n", (int)sizeof(int));
    printf("long = %d\n", (int)sizeof(long));
    printf("unsigned int = %d\n", (int)sizeof(unsigned int));
    printf("float = %d\n", (int)sizeof(float));
    printf("double = %d\n", (int)sizeof(double));

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}
