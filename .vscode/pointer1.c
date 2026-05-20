#include<stdio.h>
int main(){
    int age = 22;
   int *ptr = &age;
   int **pptr = &ptr;
    printf("age : %d",age);
     return 0;
}