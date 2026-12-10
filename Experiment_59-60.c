#include <stdio.h>
#include <string.h>

void reverseString(char s[])
{
    int i, j;
    char temp;

    for (i = 0, j = strlen(s) - 1; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main()
{
    char str1[100], str2[100];
    int choice, result;

    do
    {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen - Length of a string\n");
        printf("2. strcpy - Copy a string\n");
        printf("3. strcat - Concatenate two strings\n");
        printf("4. strcmp - Compare two strings\n");
        printf("5. strrev - Reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of the string = %d\n", (int)strlen(str1));
                break;

            case 2:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                strcpy(str2, str1);
                printf("Copied string = %s\n", str2);
                break;

            case 3:
                printf("Enter the first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter the second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;

            case 4:
                printf("Enter the first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter the second string: ");
                scanf(" %[^\n]", str2);
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result > 0)
                    printf("First string is greater than second string\n");
                else
                    printf("First string is smaller than second string\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                reverseString(str1);
                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}
