#include<stdio.h>
struct employe {
    int roll;
    float salary;
    char name[100];
    
};

int main(){
    struct employe e1={2345, 45683,"anup"};
    struct employe *ptr=&e1;
    printf("employe roll=5d\n",(*ptr).roll);
    printf("employe salary =%f\n",(*ptr).salary);
    printf("employe name =%s\n",(*ptr).name);
    return 0;
}


