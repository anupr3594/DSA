#include<iostream>
#include<vector>
using namespace std;
int search(int arr[],int n, int target){
 
    for(int i = 0; i<n;i++){
        if(arr[i] == target){
            return i;
            
        }

    }
 
}
int main(){
    int arr[]={1,2,3,4,5,6};
    int n  = 5;
    int target = 3;
    int ans = search(arr,n,target);
    cout<< ans << endl;
    return  0;
}
