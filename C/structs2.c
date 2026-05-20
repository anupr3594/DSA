#include<stdio.h>
struct student{
    int roll;
    float cgpa ;
    char name [100];

};
int main(){
    struct student s1 = {123,89.2,"anup"};
    printf("roll is : %d\n",s1.roll);
    printf("cgpa is: %f\n",s1.cgpa);
    printf("name is : %s\n",s1. name );
    


    return 0;
}