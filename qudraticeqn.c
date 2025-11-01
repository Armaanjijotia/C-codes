#include<stdio.h>
#include<math.h>
int main(){
    int a,b,c;
    float d,r1,r2,r3;

printf("enter the 3 elemnt :");
scanf("%d \n %d \n %d \n",&a,&b,&c);

d=b*b-4*a*c;
if(d==0){
    printf("it is real and equal");
    r2= r1=-b/4*a*c;
printf("%f %f",r1,r2);
}
 else if (d>0) {
    printf("it is real and different");
      r1=--b+sqrt(d)/4*a*c;
      r2=-b+sqrt(d)/4*a*c;
      printf("%f %f",r1,r2);
}
else 
printf("real and imagernaryy:");
return 0;
}

