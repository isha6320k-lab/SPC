#include <stdio.h>
int main() {
    float marks;
    char grade;
    printf("Enter the student's marks (0-100): ");
    scanf("%f", &marks) ;
    if (marks < 0 || marks > 100) {
        printf("Error: Marks must be between 0 and 100.\n");
        return 0; 
    } 
    else if (marks >= 90) {
        grade = 'A';
    } 
    else if (marks >= 80) {
        grade = 'B';
    } 
    else if (marks >= 70) {
        grade = 'C';
    } 
    else if (marks >= 60) {
        grade = 'D';
    } 
    else {
        grade = 'F';
    }
               printf("\nGrade Assigned: %c\n", grade);

                switch (grade) {
        case 'A':
            printf("Remark: Excellent performance!\n");
            break;
        case 'B':
            printf("Remark: Very good job.\n");
            break;
        case 'C':
            printf("Remark: Good effort, keep improving.\n");
            break;

        case 'D':
            printf("Remark: Satisfactory, but needs more focus.\n");
            break;
        case 'F':
            printf("Remark: Failed. Better luck next time.\n");
            break;
        default:
            printf("Remark: Invalid Grade.\n");
    }
    return 0;
}
