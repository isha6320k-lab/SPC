#include <stdio.h> 
#include <math.h> 
int main() { 
double u, a, t, V, S;
double b_iii, c_iii, T;
            double b_iv, p, H;
            printf("Enter initial velocity (u), acceleration (a), and time (t): ");
            scanf("%lf %lf %lf", &u, &a, &t);

            // (i) V = u + at 
           V = u + (a * t); 
            // (ii) S = ut + 1/2at^2 

           S = (u * t) + (0.5 * a * pow(t, 2));
           printf("Result (i) V = %.2f\n", V);
           printf("Result (ii) S = %.2f\n\n", S);
           printf("--- Evaluating Equation (iii) ---\n");
           printf("Enter values for b and c (using acceleration 'a' from above): ");
           scanf("%lf %lf", &b_iii, &c_iii);

           // (iii) T = 2*a + √b + 9c 
           T = (2 * a) + sqrt(b_iii) + (9 * c_iii);
           printf("Result (iii) T = %.2f\n\n", T);
           printf("--- Evaluating Equation (iv) ---\n");
           printf("Enter base (b) and perpendicular (p): ");
           scanf("%lf %lf", &b_iv, &p);

           // (iv) H = √b^2 + p^2 
          H = sqrt(pow(b_iv, 2) + pow(p, 2));
          printf("Result (iv) H = %.2f\n", H);
          return 0;
          }
