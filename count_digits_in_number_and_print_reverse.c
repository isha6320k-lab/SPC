#include <stdio.h>
int main() {
    int num, originalNum, remainder;
    int digitCount = 0;
    int reversedNum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    originalNum = num;
               if (num == 0) {
        digitCount = 1;
    } else {
        while (num != 0) {
            remainder = num % 10;          
            reversedNum = reversedNum * 10 + remainder; 
            digitCount++;                  
            num /= 10;
        }
    }
    printf("Original Number: %d\n", originalNum);
    printf("Number of Digits: %d\n", digitCount);
    printf("Reversed Number: %d\n", reversedNum);

    return 0;
}
