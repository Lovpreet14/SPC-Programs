#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("a+b=%d a-b=%d a*b=%d a/b=%d a%%b=%d\n", a + b, a - b, a * b, a / b, a % b);
    printf("a==b is %d, a>b is %d, a<b is %d\n", a == b, a > b, a < b);
    printf("a>5 && b>5 is %d\n", a > 5 && b > 5);
    printf("a>5 || b>10 is %d\n", a > 5 || b > 10);
    printf("!(a>5) is %d\n", !(a > 5));

    c = a;
    c += b;
    printf("c = %d\n", c);

    printf("a++ = %d\n", a++);
    printf("b-- = %d\n", b--);

    a = 12;
    b = 5;
    printf("a&b=%d a|b=%d a^b=%d\n", a & b, a | b, a ^ b);
    printf("a<<1=%d a>>1=%d\n", a << 1, a >> 1);
    return 0;
}
