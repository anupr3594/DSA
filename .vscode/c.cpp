#include<iostream>
using namespace std;
int main(){
    int age =22;
    int *ptr = &age;
    int **pptr = &ptr;


    cout<< "age is :"<< age<< endl;
    return 0;


}