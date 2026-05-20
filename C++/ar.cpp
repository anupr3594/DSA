#include<iostream>
using namespace std;

int main(){
    int num[]={8,3,4,5,6};
    int size = 6;
    int smallest = num[0];
    for(int i = 0; i< size; i++){

    smallest = min (num[i],smallest);
    }

    cout<< "smallest is :"<< smallest << endl;
    return 0;

    }
