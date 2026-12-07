#include <stdio.h>
#include <string.h>

void reverseString(char s[]);

int main()
{
    char str1[100], str2[50], temp[100];
    int choice, result;

    printf("Enter first string: ");
    scanf("%49s", str1);

    printf("Enter second string: ");
    scanf("%49s", str2);

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Length of string (strlen)\n");
        printf("2. Concatenate strings (strcat)\n");
        printf("3. Copy string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("After concatenation: %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                printf("Copied string: %s\n", temp);
                break;

            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result < 0)
                    printf("First string is smaller than second string\n");
                else
                    printf("First string is greater than second string\n");
                break;

            case 5:
                strcpy(temp, str1);
                reverseString(temp);
                printf("Reversed string: %s\n", temp);
                break;

            case 6:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}

void reverseString(char s[])
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}
