
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values of u, a, t, b, c and p:\n");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // Equation 1
    V = u + a * t;

    // Equation 2
    S = u * t + 0.5 * a * t * t;

    // Equation 3
    T = 2 * a + sqrt(b) + 9 * c;

    // Equation 4
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f", V);
    printf("\nS = %.2f", S);
    printf("\nT = %.2f", T);
    printf("\nH = %.2f", H);

    return 0;
}
