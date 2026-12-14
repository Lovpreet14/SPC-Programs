#include <stdio.h>

struct distance
{
    int feet;
    float inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("Enter feet and inch of first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inch of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12)
    {
        sum.inch = sum.inch - 12;
        sum.feet = sum.feet + 1;
    }

    printf("Sum = %d feet %.1f inch\n", sum.feet, sum.inch);
    return 0;
}
