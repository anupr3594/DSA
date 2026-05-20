#include<stdio.h>
 
 int main(){
    char op;

    float a, b, res;
     
     printf("enter an  operator(- , +, /)");
      scanf("%d",&op);

      printf("enter a and b");
       scanf("%d %d",a,b);

       switch(op){
         
         case '+':
         res = a+b;
         break;

         case '-':
         res = a-b;
         break;

         case '/':
          res = a/b;
          break;
        
        default:
        printf("incroccet operator");
         
         return 0;

       }
 }