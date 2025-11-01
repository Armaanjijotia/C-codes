#include <stdio.h>
#define n 8

int main(){

    int arry[n]={12,22,3,331,333,12,2,12,};
    int temp;
    int i;

    
    for(int i = 0; i<n/2; i++){
        temp = arry[i];
        arry[i] = arry[n-i-1];
        arry[n-i-1] = temp;
    }
    for(int i = 0; i < n; i++){
        printf("%d,", arry[i]);
    }
}