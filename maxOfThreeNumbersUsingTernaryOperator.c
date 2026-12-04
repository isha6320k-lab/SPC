#include <stdio.h>
int main() {

// 1. Initialize variables of different types 
int num_int = 45;
float num_float = 72.8f;
char num_char = 'A';
// ASCII value of 'A' is 65 
printf("Original values:\n");
printf("Integer: %d\n", num_int);
printf("Float: %.1f\n", num_float);
printf("Char: '%c' (ASCII: %d)\n\n", num_char, num_char);

// 2. Perform explicit type casting to bring them to a common type (float) 
float converted_int = (float)num_int; // int to float 
float converted_char = (float)num_char; // char to float (uses ASCII value) 

// 3. Find the maximum using nested ternary operators 
float max = (converted_int > num_float) ? ((converted_int > converted_char) ? converted_int : converted_char) : ((num_float > converted_char) ? num_float : converted_char);
// Display the maximum value as a float 
printf("The maximum value (as a float) is: %.1f\n\n", max);
 
// 4. Type cast the result back to int and char 
int max_as_int = (int)max; // float to int (truncates decimals) 
char max_as_char = (char)max; // float to char 
printf("Result after type casting back:\n"); 
printf("As Integer: %d\n", max_as_int);
printf("As Character: '%c'\n", max_as_char);
return 0;
}
