#include<stdio.h>

struct student{
char name[20];
int roll;
float marks;
}s[83];

int main(){
    int i;
    
    for(i=1;i<83;i++){
        printf("roll:%d",i);
        scanf("%d",s[i].roll);
        printf("enter name:\n");
        scanf("%s",s[i].name);
        printf("enter marks:\n");
        scanf("%f",s[i].marks);

    }
    printf("\n disply student data\n");

    for(i=0;i<83;i++){
        printf("\n roll:%d \n",i);
        printf("\n name %s \n",s[i].name);
        printf("\n marks %f \n",s[i].marks);
    }
    return 0;
}

    
