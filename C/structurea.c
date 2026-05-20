#include<stdio.h>
#include<string.h>
 struct student{
    int roll;
    float cgpa;
    char name[100];

 };
 int main(){
 struct student ece[100];
 ece[100].roll=2345;
 ece[100].cgpa = 88.9;
 strcpy(ece[100].name,"anup");

 printf("roll is : %d\n",ece[100].roll);
 printf("cgpa is : %f\n",ece[100].cgpa);
 printf("name is : %s\n","anup");
 return  0;

 }
