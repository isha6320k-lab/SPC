
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 0 && marks < 60)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("\nYour Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good Performance!");
            break;

        case 'D':
            printf("You Passed!");
            break;

        case 'F':
            printf("You Failed. Work Hard!");
            break;
    }

    return 0;
}
