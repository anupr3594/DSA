#include<iostream>

using namespace std;
int main(){
    int arr[] = {1,2,4,5,7};
    int size = sizeof(arr)/sizeof(int);
    int largest = arr[0];

    for(int i=1; i < size; i++){
        if(largest < arr[i]){
            largest = arr[i];
        }
    }
    cout<< "largest is to : "<< largest<< endl; 

    return 0;
}
