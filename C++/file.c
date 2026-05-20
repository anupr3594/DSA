#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);
    
    for(int i = 1; i<n; i++){
        if(n%2!= arr[i]){
        }
        printf("%d",arr[i]);
    }
    return 0;

}