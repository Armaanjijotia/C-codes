#include <stdio.h>
#include <stdlib.h>

void mergeFiles(FILE *file1, FILE *file2, FILE *outputFile) {
    char ch;

    while ((ch = fgetc(file1)) != EOF) {
        fputc(ch, outputFile);
    }
    while ((ch = fgetc(file2)) != EOF) {
        fputc(ch, outputFile);
    }
}
int main() {
    FILE *file1, *file2, *outputFile;
    char file1Name[100], file2Name[100], outputFileName[100];

    printf("Enter the name of the first file: ");
    scanf("%s", file1Name);
    printf("Enter the name of the second file: ");
    scanf("%s", file2Name);
    printf("Enter the name of the output file: ");
    scanf("%s", outputFileName);

    file1 = fopen(file1Name, "r");
    if (file1 == NULL) {
        printf("Error opening the first file.\n");
        return 1;
    }
    file2 = fopen(file2Name, "r");
    if (file2 == NULL) {
        printf("Error opening the second file.\n");
        fclose(file1);
        return 1;
    }
    outputFile = fopen(outputFileName, "w");
    if (outputFile == NULL) {
        printf("Error opening the output file.\n");
        fclose(file1);
        fclose(file2);
        return 1;
    }
    mergeFiles(file1, file2, outputFile);
    fclose(file1);
    fclose(file2);
    fclose(outputFile);
    printf("Files merged successfully into '%s'.\n", outputFileName);
    return 0;
}
