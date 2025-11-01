#include <stdio.h>

int main() {
    FILE *file;
    char ch;
    int charr= 0, space = 0, tab = 0;
    file = fopen("ENCS.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open the file.\n");
        return 1; 
    }
    while ((ch = fgetc(file)) != EOF) {
        charr++;

        if (ch == ' ') {
            space++;
        } else if (ch == '\t') {
            tab++;
               }
    }
    fclose(file);
    printf("Total number of characters: %d\n", charr);
    printf("Total number of spaces: %d\n", space);
    printf("Total number of tabs: %d\n", tab);

    return 0;
}
