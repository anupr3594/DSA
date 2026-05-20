#include<iostream>
using namespace std;

void insertionsort(int arr[], int n){
    for(int i =0; i<n; i++){
        int cur =arr[i];
        int prev = i-1;

        while(prev >=0 && arr[prev] > cur){
            arr[prev +1] = arr[prev];

            prev --; // backward iteration ke liya;

        }
        arr[prev + 1] = cur; // placing the correct possition;
    }
}
void printarray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<< arr[i]<< " ";
    }
    cout<< endl;
}
int main(){
    int n = 5;
    int arr[] = {2,1,6,4,3};

    insertionsort(arr , n);
    printarray(arr,n);

}