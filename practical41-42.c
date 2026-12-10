
#include <stdio.h>

// Global variable for extern demonstration
int x = 100;

void show()
{
    // Static variable
    static int a = 1;

    printf("Static variable = %d\n", a);

    a++;
}

int main()
{
    // Auto variable
    auto int num = 10;

    // Register variable
    register int i;

    // Extern variable
    extern int x;

    printf("Auto variable = %d\n", num);

    // Register variable
    for(i = 1; i <= 3; i++)
    {
        printf("Register variable = %d\n", i);
    }

    // Calling function multiple times
    printf("\nStatic variable demonstration:\n");

    show();
    show();
    show();

    // Extern variable
    printf("\nExtern variable = %d\n", x);

    return 0;
}
