#include<iostream>
using namespace std;

int main(){
    int arr[] = {1 ,2 , 4 , 6 };
    int size = 4;
    int largest = arr[0];

    for(int i= 0; i < size; i++){

        if(arr[i]  >  largest){
            largest = arr[i];

        }
    }
    cout<< "largest is : "<< largest << endl;

    return 0;
}
