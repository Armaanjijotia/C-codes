#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, sum;

    // Input the number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Find the last digit (remainder when divided by 10)
    lastDigit = num % 10;

    // Find the first digit using a loop (divide by 10 until num is less than 10)
    firstDigit = num;
    while (firstDigit >= 10) {
        firstDigit = firstDigit / 10;
    }

    // Calculate the sum of the first and last digits
    sum = firstDigit + lastDigit;

    // Display the result
    printf("Sum of first and last digits: %d\n", sum);

    return 0;
}
