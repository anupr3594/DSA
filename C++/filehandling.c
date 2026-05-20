#include<stdio.h>
 void swapx(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf(" swap is : %d , %d",a,b);

}
int main(){
    int a =10;
    int b = 20;
    swapx(a,b);
    return 0;

}