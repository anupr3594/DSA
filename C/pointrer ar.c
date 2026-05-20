#include<stdio.h>
int main{
    char star = '*';
    char *ptr=&star;
    printf("ptr is :%u",ptr);
    ptr++;
    printf("ptr is :%u",ptr);
    ptr--;
     
     return 0;
     

}