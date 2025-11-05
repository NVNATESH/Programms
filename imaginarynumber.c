#include <stdio.h>

int isSelfDividing(int number) {
    int original = number;
    
    while (number > 0) {
        int digit = number % 10;
        // If the digit is zero or not a divisor of the original number, return false
        if (digit == 0 || original % digit != 0) {
            return 0; // false
        }
        number /= 10; // Remove the last digit
    }
    
    return 1; // true
}

void findSelfDividingNumbers(int lower, int upper) {
    printf("Self-dividing numbers between %d and %d:\n", lower, upper);
    for (int i = lower; i <= upper; i++) {
        if (isSelfDividing(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int lower, upper;

    printf("Enter the lower bound: ");
    scanf("%d", &lower);
    printf("Enter the upper bound: ");
    scanf("%d", &upper);

    findSelfDividingNumbers(lower, upper);
    
    return 0;
}

