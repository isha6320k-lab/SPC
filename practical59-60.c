
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[200];
    int choice, result;

    do
    {
        printf("\n\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                printf("Length of string = %d", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                strcpy(str3, str1);
                strcat(str3, str2);

                printf("Concatenated string = %s", str3);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                strcpy(str2, str1);

                printf("Copied string = %s", str2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal");
                else
                    printf("Both strings are not equal");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                printf("Reversed string = %s", strrev(str1));
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice! Please try again.");
        }

    } while(choice != 6);

    return 0;
}
