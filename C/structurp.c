#include<stdio.h>
#include<string.h>
struct student {
    int roll;
    float cgpa;
    char name [100];

};
 int main(){
    struct student s1={189,88.9,"anup"};
    struct student *ptr = &s1;

    printf("student roll : %d\n",ptr -> roll);
    printf("student cgpa : %f\n",ptr -> cgpa);
    printf("student name : %s\n",ptr -> name);
    return 0;    
    

 }