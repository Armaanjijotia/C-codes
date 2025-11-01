#include <stdio.h>
#include <string.h>

int main() {
    char source[100], destination[100];

    // Input the source string
    printf("Enter the source string: ");
    fgets(source, sizeof(source), stdin);
    
    // Remove newline character if present
    source[strcspn(source, "\n")] = '\0';

    // Copy the string from source to destination
    strcpy(destination, source);

    // Output the destination string
    printf("The copied string is: %s\n", destination);

    return 0;
}
