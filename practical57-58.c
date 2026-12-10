
#include <stdio.h>

// Structure to store employee details
struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    // Array of structures
    struct Employee e[5];

    int i;

    // Input details of five employees
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter Employee Salary: ");
        scanf("%f", &e[i].salary);
    }

    // Display employee details
    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID = %d\n", e[i].id);
        printf("Name = %s\n", e[i].name);
        printf("Salary = %.2f\n", e[i].salary);
    }

    return 0;
}
