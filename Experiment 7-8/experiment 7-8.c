#include <stdio.h>

int main()
{
    char name[20];
    int age, m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %d %d %d\n", m1, m2, m3);
    printf("Total: %d\n", m1 + m2 + m3);
    return 0;
}
