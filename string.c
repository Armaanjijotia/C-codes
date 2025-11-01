#include <stdio.h>
#include <string.h>
int compareStrings(char str1[], char str2[]) {
    return strcmp(str1, str2);
}
void copyString(char str1[], char str2[]) {
    strcpy(str2, str1);
}
void concatenateStrings(char str1[], char str2[], char result[]) {
    
    strcat(result, str1); 
    strcat(result, str2); }

int main() {
    char str1[100], str2[100], result[200];
    int choice;

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';  

    printf("\nChoose an operation:\n");
    printf("1. Compare strings\n");
    printf("2. Copy string\n");
    printf("3. Concatenate strings\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: {
            int result = compareStrings(str1, str2);
            if (result == 0) {
                printf("The strings are equal.\n");
            } else {
                printf("The strings are different.\n");    }
            break; }
        case 2: {
            copyString(str1, str2);
            printf("The second string after copying: %s\n", str2);
            break; }
        case 3: {
            concatenateStrings(str1, str2, result);
            printf("The concatenated string is: %s\n", result);
            break;  }
        default:
            printf("Invalid choice!\n");
    }
    return 0;
}
