#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    
    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    
    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';
    
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    
    printf("Length of the first string: %d\n", len1);
    printf("Length of the second string: %d\n", len2);

    return 0;
}
