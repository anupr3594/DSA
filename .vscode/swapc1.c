/*#include<stdio.h>

void swapx(int a, int b){
    int temp = a;
    a = b;
    b = temp;

    printf("a : %d,b :%d",a,b);

}
int main(){
    swapx(10,20);

    return 0;
}*/

// calll by reference;
#include<stdio.h>
 void swapx(int *a, int *b){
    *a = *a + *b;
     *b = *a - *b;
     *a =  *a -*b;

 }
 int main(){
    int a =10;
    int b = 30;
    swapx(&a, &b);
    printf("a : %d,b : %d",a ,b);
    return 0;
 }

 