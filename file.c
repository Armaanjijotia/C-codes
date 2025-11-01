#include<stdio.h>
#include<stdlib.h>
int main(){

FILE*fp=0;
char ch;
fp=fopen("XYZ.text","r");
while(1){
    ch=fgetc(fp);
    if(ch==EOF)
    break;
    printf("%c",ch);

}
printf("\n");
fclose(fp);
return 0;
}