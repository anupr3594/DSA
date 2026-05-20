#include<stdio.h>
#include<string.h>

 struct student[100]{
    int roll;
    float cgpa;
    char name[30];

 };
 int main(){
    struct student ece[0];
    ece[0].roll = 3456;
    s1.cgpa =  89.0;
    strcpy(s1.name,"anup");

    printf("enter the roll number : %d\n",s1.roll);
    printf("enter the  cgpa marks: %f\n",s1.cgpa);
    printf("enter the name : %s\n",s1.name);

    return 0;
 }