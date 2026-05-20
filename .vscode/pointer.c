#include<stdio.h>
int main(){
    int a=10,b=11,c=30,d=20;

    printf("enter four operands");
    scanf("%d %d %d %d",&a,&b,&c,&d);

printf(" b is %d/n",b=a++);
printf(" c is %d/n",c=--a);
printf(" d is %d/n",d=a++);
printf(" d is %d/n",d=a++);
 return 0;
     
}