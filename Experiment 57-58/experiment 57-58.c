#include <stdio.h>

struct employee
{
    int id;
    char name[20];
    float salary[3];
};

int main()
{
    struct employee emp[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id, name and 3 salaries of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + emp[i].salary[j];
        printf("ID: %d  Name: %s  Total Salary: %.0f\n", emp[i].id, emp[i].name, total);
    }

    return 0;
}
