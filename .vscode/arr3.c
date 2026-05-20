#include<stdio.h>
 void printarr(int arr[] , int n);
 void reversearr(int arr[],int n);

 int main(){
    int arr[]={1,3,4,5,6};
    
    reversearr(arr ,5);
    printarr(arr , 5);
    return 0;

 }
 void printarr(int arr[],int n){
    for(int i =0; i<n; i++){
        printf("%d\t",arr[i]);

    }
 }
 void reversearr(int arr[],int n){
    for(int i = 0; i< n/2; i++){
        int firstval = arr[i];
        int secondval = arr[n-i-1];
        arr[n - i -1]= firstval;
        arr[i]=secondval;

    }
 }



