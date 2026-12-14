#include <stdio.h>
#define DAYS 7

int g = 50;

int main()
{
    int age = 18;
    float height = 5.8;
    char grade = 'A';
    const float PI = 3.14;

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Days = %d\n", DAYS);
    printf("Global g = %d\n", g);
    {
        int x = 10;
        printf("Local x = %d\n", x);
    }
    return 0;
}
