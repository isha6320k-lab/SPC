//(a)
#include <stdio.h>

int main()
{
    // Declare a character variable
    char ch;

    // Take alphabet input from user
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Check whether alphabet is vowel or consonant
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("It is a Vowel");
            break;

        default:
            // Check whether input is a valid alphabet
            if((ch >= 'a' && ch <= 'z') ||
               (ch >= 'A' && ch <= 'Z'))
                printf("It is a Consonant");
            else
                printf("Invalid alphabet");
    }



//(b)


    // Declare an integer variable
    int num;

    // Take number input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check whether number is positive or not
    switch(num > 0)
    {
        case 1:
            printf("Number is Positive");
            break;

        case 0:
            // Check whether number is negative or zero
            switch(num < 0)
            {
                case 1:
                    printf("Number is Negative");
                    break;

                case 0:
                    printf("Number is Zero");
                    break;
            }
            break;
    }

    


    return 0;
}
