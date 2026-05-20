#include<iostream>
using namespace std;
int majorityelements(int arr[], int n){
    for(int i = 0; i<n; i++){
        int count= 0;
        for(int j = 0; j <n; j++){
            if(arr[j] == arr[i]){
                count++;
            }
        }
        if(count > n/2) return arr[i];
        
    }
}
int main(){
    int arr[]={1,1,2,3,3,3};
    int n = 6;
    int ans = majorityelements(arr,n);
    cout<< ans << endl;
    return  0;
}
