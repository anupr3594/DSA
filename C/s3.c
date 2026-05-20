#include<stdio.h>
#include<string.h>
  

  struct student{
    int roll;
    float cgpa;
    char name[100];

  };
  int main(){
    struct student s1={1664,9.2,"anup"};
    printf("student roll =%d\n",s1.roll);
    printf("student cgpa =%f\n",s1.cgpa);
    printf("student name=%s\n",s1.name);
     
     return 0; 
  }