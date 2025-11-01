#include <stdio.h>

int main() {
    float arr[5];
    float temp;
    
    printf("Enter 5 floating-point numbers:\n");
    for(int i = 0; i < 5; i++) {
        printf("Number %d: ", i + 1);
        scanf("%f", &arr[i]);
    }
    for(int i = 0; i < 5 / 2; i++) {
        
        temp = arr[i];
        arr[i] = arr[4 - i];
        arr[4 - i] = temp;
    }
    printf("\nReversed array:\n");
    for(int i = 0; i < 5; i++) {
        printf("%f ", arr[i]);
    }
    printf("\n");

    return 0;
}
