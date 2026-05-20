// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     FILE *fp1,*fp2;
//     char str[30];
//     gets(str);
//     fp1 = fopen("test.text","a");
//     fprintf(fp1,"%s",str);
//     fp2= fopen("test2.text","a");
//     fprintf(fp2, "%s", str);
//     return 0;
// }
#include<stdio.h>
 struct student {
    int roll;
    float cgpa;
    char name[20];
 };
 int main(){
    struct student s1;
    s1.roll = 78;
    s1.cgpa = 8.0;
    strcpy(s1.name,"shashi");
    
 }