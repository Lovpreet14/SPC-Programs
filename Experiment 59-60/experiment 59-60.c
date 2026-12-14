#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50];
    int ch;

    printf("Enter two strings: ");
    scanf("%s %s", s1, s2);
    printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                strcat(s1, s2);
                printf("%s\n", s1);
                break;
            case 3:
                strcpy(s1, s2);
                printf("%s\n", s1);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are same\n");
                else
                    printf("Strings are not same\n");
                break;
            case 5:
                strrev(s1);
                printf("%s\n", s1);
                break;
        }
    } while (ch != 6);
    return 0;
}
