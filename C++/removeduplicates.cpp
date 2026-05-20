#include<iostream>
using namespace std;

int remove(int arr[], int n){
    int i = 0;
    for(int j = 1; j<n; j++){
        if(arr[i] != arr[j]){
            i++;
            arr[i] = arr[j];
        }
    }
    return i+1;
}
int main(){
    int arr[] ={1,1,2,2,2,3,3};
    int n = 7;
    int k = remove(arr,n);
    for(int i = 0; i<n ;i++){
        cout<< arr[i] << " ";
    }
}