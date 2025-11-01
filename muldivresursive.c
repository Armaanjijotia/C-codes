#include <stdio.h>

void multiply(float *a, float *b, float *result);
void divide(float *a, float *b, float *result, int *error);

int main() {
    float num1, num2;
    float result;
    int error = 0;  
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    multiply(&num1, &num2, &result);
    printf("Multiplication result: %.2f\n", result);

    divide(&num1, &num2, &result, &error);
    if (error) {
        printf("Error: Division by zero is not allowed.\n");
    } else {
        printf("Division result: %.2f\n", result);
    }
    return 0;
}
void multiply(float *a, float *b, float *result) {
    *result = (*a) * (*b);
}
void divide(float *a, float *b, float *result, int *error) {
    if (*b == 0) {
        *error = 1;  
    } else {
        *error = 0;  
        *result = (*a) / (*b);
    }
}
