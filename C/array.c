#include<stdio.h>
int main(){

int price[3];
printf("enter the 3 prices:");
scanf("%d",&price[0]);
scanf("%d",&price[1]);
scanf("%d",&price[2]);

printf("total price 1:%d",price[0]+(0.18*price[0]));
printf("total price 2:%d",price[1]+(0.18*price[1]));
printf("total price 3:%d",price[2]+(0.18*price[2]));
return 0;
    

}