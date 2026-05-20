#include<iostream>
using namespace std;
int reversearray(int arr[], int n){
    int st = 0;
     int end = n-1;
     while(st < end){
        swap(arr[st],arr[end]);
        st++;
        end --;
     }
     
}
int main(){
    int arr[]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);
    reversearray(arr,n);
    

    for(int i = 0; i<n; i++){
        cout<< arr[i]<< " ";
    }
    return 0;
}