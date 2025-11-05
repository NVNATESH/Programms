#include <stdio.h>

// Function to check if a number is self-dividing
int isSelfDividing(int number) {
    int digit;
    
    while (number > 0) {
        digit = number % 10; // Get the last digit
        if (digit == 0 || number % digit != 0) {
            return 0; // Not a self-dividing number
        }
        number /= 10; // Remove the last digit
    }
    
    return 1; // It is a self-dividing number
}

// Function to print self-dividing numbers in a given range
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

    // Input bounds from the user
    printf("Enter the lower bound: ");
    scanf("%d", &lower);
    printf("Enter the upper bound: ");
    scanf("%d", &upper);

    // Find and print self-dividing numbers in the specified range
    findSelfDividingNumbers(lower, upper);
    
    return 0;
}

