/*#include<stdio.h>
 int main(){
    int a;
    int b;
    printf("enter two operand a and b");
    scanf("%d %d/n",&a,&b);
     
     if(a==b){
        printf("the number is same ");

     }
     else{
        printf("the number is not same");
     }
    return 0;
 }*/
/*#include<stdio.h>
 int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);

    if(n%2==0){
     
     printf("given number is even");

    }
   else if(n%2!=0){
    printf("given number is odd");
   }
   else {
    printf("invalid number");
   }
   return 0;
 }*/
/*#include<stdio.h>
 int main(){
    int n;
    printf("enter the number");
    scanf("%d/n",&n);

    if(n>=0){
        printf("number is positive/n ");

    }
    if(n<=0){
        printf("number is negative/n");
    }
    else {
        printf("thank you/n");
    }
    return 0;
 }*/
/*#include<stdio.h>
int main(){
    int year;
    printf("enter the year");
    scanf("%d",&year);
    if((year % 400)==0){
        printf("leap year is :%d",year);
    }
      else if((year % 100)==0){
        printf("year is not leap year :%d",year);
}
      
      else if((year % 4)==0){
        printf("leap is :%d",year);
      }
      else{
        printf("invalid year");
      }
      return 0;
      }*/
     #include<stdio.h>
     int main(){
        int age;
        printf("enter the age");
        scanf("%d",&age);

        if(age>=21){
            printf("eligible for voting");
            printf("they can eligible to cast ");
            printf("thank you");

            printf("/n");

        }
        else if(age<=21){
            printf("they are not elligbe to voting and casting");

        }
        else{
            printf("wrong age");
        }
        return 0;
     }

 