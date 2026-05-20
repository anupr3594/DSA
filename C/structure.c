#include<stdio.h>
#include<string.h>
struct student
 {
    int roll;
    float cgpa;
    char name[100];

};
 int main(){
    struct student s1;
    s1.roll = 1664;
    s1.cgpa = 9.2;
    strcpy(s1.name,"Anup");
     
     printf("student name = %s\n",s1.name);
     printf("student roll no= %d\n,s1.roll");
     printf("student cgpa = %f\n",s1.cgpa);

      struct student s2;
      s2.roll = 2342;
      s2.cgpa = 8.2;
      strcpy(s2.name,"nikhil");
       
       printf("student name = %s\n",s2.name);
       printf(" student roll no =%d\n",s2.roll);

       printf("student cgpa = %f\n",s2.cgpa);

         struct student s3;
         s3.roll = 5467;
         s3.cgpa = 7.6;
         strcpy(s3.name,"rishu");

         printf("student name = %s\n",s3.name);
         printf("student roll :%d\n",s3.roll);
        
         printf("student cgpa :%f\n",s3.cgpa);

      return 0;
     

 }


