#include <stdio.h>

void show()
{
    auto int a = 0;
    static int s = 0;
    a = a + 1;
    s = s + 1;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int total;

    for (i = 1; i <= 3; i++)
        show();
    printf("extern total = %d\n", total);
    return 0;
}

int total = 100;
