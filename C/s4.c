// #include<stdio.h>
// #include<string.h>
// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main(){
//     struct student s1 ={3333, 8.7, "anup"};
//     struct student *ptr = &s1;
//     printf("student roll= %d\n",(*ptr).roll);
//     printf("student cgpa = %f\n",(*ptr).cgpa);
//     printf("student name = %s\n",(*ptr).name);
//   return 0;
// }

// #include<stdio.h>
// struct student {
//   int roll;
//   float cgpa;
//   char name[20];
// };
// int main(){
//   struct student s1 ={3456, 8.6, "anup"};
//     struct student *ptr = &s1;
//     printf("enter thr name = : %d\n",(*ptr).roll);
//     printf("entr thr  cgpa : %f\n",(*ptr). cgpa);

// }
#include<stdio.h>
#include<string.h>

struct student{
  int roll;
  float cgpa;
  char name[50];

};
int main(){
  struct student s1[100];
  s1[0].roll = 345;
  s1[0].cgpa = 56.8;
  strcpy(s1[0].name,"anup");

  printf("enter the roll : %d\n",s1[0].roll);
  printf("enter the cgpa : %f\n",s1[0].cgpa);
  printf("enter the name : %s\n",s1[0].name);
  return 0;
}