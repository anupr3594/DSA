#include<iostream>
using namespace std;

void selectionsort(int arr[], int n){
    for(int i = 0; i<=n-2; i++){
        int min = i;
    
    for(int j = i; j<=n-1; j++){
        if(arr[j] < arr[min]){
           min =j;
        }
    }
    
    int temp = arr[min];
    arr[min] = arr[i];
    arr[i] = temp;

    }
}
void printarray(int arr[], int n){
    for(int i =0; i<n; i++){
        cout<< arr[i] << " ";
    }
}

int main(){
    int arr[] ={13,46,24,52,20,9};
    int n = 6;
    // for(int i =0; i<n; i++) cin >> arr[i];
    selectionsort(arr,n);
    printarray(arr,n);
    // for(int i = 0; i <n;i++){
    //     cout<< arr[i] << " ";
    // }
    return  0;
}
