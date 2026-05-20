#include<stdio.h>
#include<string.h>
 
 struct student {
    int roll;
    float cgpa;
    char name [100];

 };
  int main(){
    struct student s1;
     s1.roll =2345;
     s1.cgpa = 7.8;
     strcpy(s1.name,"anup");

     printf("student roll =%s\n",s1.name);

     printf("student cgpa =%f\n",s1.cgpa);
     printf("student roll=%s\n",s1.name);
      
      struct student s2;
      s2.roll=6789;
      s2.cgpa = 8.9;
      strcpy(s2.name,"nikhil");

     printf("student name =%s\n",s2.name);
     printf("student roll =%d\n",s2.roll);
     printf("student cgpa = %f\n",s2.cgpa);
        
        struct student s3;
        
        s3.roll =8907;

        s3.cgpa = 7.8;

        strcpy(s3.name,"aarya");

        printf("student name =%s\n",s3.name);
        printf("student roll =%d\n",s3.roll);
        printf("student cgpa =%f\n,s3.cgpa");

 
      
      return 0;
  }
