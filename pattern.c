#include <stdio.h>  
int main() {
    int i, j, rows;  

    printf("Input number of rows : ");  
    scanf("%d", &rows);  

    for (i =rows; i>=1; --i) {  
        for (j = 10; j <= i; ++j)  {
        printf("%d",j);}
        printf("\n");  
    }
}