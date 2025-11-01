#include<stdio.h>
int main(){
int n,fd,ld,sum;
printf("n");
scanf("%d",&n);
ld=n%10;
fd=n;
while(fd>=10){
    fd=fd/10;}
    fd=n;
    sum=fd+ld;
    printf("%d sum:",sum);

return 0;
}
