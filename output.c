#include<stdio.h>
int main(){
    
int i,j;
printf("enter the grade of student:\n");
scanf("%d",&i);
printf("enter the subject which student pass in :\n");
scanf("%d",&j);
printf("if one not eligiable is they student is uneligiable:\n");
printf("\n");
if(i>=50){
printf("it is eligiable  for 2nd yrs:\n");}
else if (i<50){
    printf("not eligiable:\n");
}

if(j>=4){
    
printf("it is eligiable  for 2nd yrs: \n");
}
else if (j<4){
    printf("not eligiable:\n");
}

return 0;
}