#include<stdio.h>
#include<string.h>

 struct student {
    int roll;
    float cgpa;
    char name;

 };
 int main(){
    struct student  s1;

     s1. roll = 4567;
     s1. cgpa = 8.5;
     strcpy(s1.name ,"snup");

     printf("roll is : %d",s1.roll);
     printf("cgpa is: %f",s1.cgpa);
     printf("name is : %s",s1.name);

     return 0;


    
    }

    
 