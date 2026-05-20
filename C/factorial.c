#include<stdio.h>
int main(){
    int i,fact=1;
    printf("enter the factorial");
    scanf("%d",&i);
    while(i>0){
      fact=fact*i;
      i--;
    }
    printf("factorial is %d",fact);
    return 0;

}

