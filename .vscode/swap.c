/*#include<stdio.h>
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("a : %d , b: %d", a,b);
}
 
int main(){
    swap(10,60);
    return 0;
}*/

#include<stdio.h>
void swap(int a , int b){
    a = a + b;
    b = a - b;
    a = a - b;

    printf("a : %d, b : %d",a,b);

}
 int main(){
    swap(20,60);
    return 0;
 }

