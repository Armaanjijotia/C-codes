#include <stdio.h>

// Function prototypes
void add(int *a, int *b, int *result);
void subtract(int *a, int *b, int *result);

// Main function
int main() {
    int num1, num2;
    int result;

    // Ask the user to enter two integers
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);

    // Perform addition
    add(&num1, &num2, &result);
    printf("Addition result: %d\n", result);

    // Perform subtraction
    subtract(&num1, &num2, &result);
    printf("Subtraction result: %d\n", result);

    return 0;
}

// Function to add two numbers
void add(int *a, int *b, int *result) {
    *result = *a + *b;
}

// Function to subtract two numbers
void subtract(int *a, int *b, int *result) {
    *result = *a - *b;
}
