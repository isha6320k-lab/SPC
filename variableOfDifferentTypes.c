
#include <stdio.h>

int globalVar = 100;

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    const float PI = 3.14;

    printf("Integer value: %d\n",age);
    printf("Float value: %.2f\n",marks);
    printf("Character value: %c\n",grade);
    printf("Constant value: %.2f\n",PI);

    printf("Global variable: %d\n",globalVar);

    {
        int localVar = 50;
        printf("Local variable: %d\n",localVar);
    }

    return 0;
}
