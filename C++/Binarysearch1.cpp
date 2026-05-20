#include<iostream>
using namespace std;
int binarysearch(int arr[], int n, int target){
    int low = 0;
    int high = n-1;
    while(low <= high){
        int mid = low + (high - low) /2;
        if(arr[mid] == target){
            return mid;
        }else if(target > arr[mid]){
            low = mid +1;
        }else{
            high = mid -1;
        }
    }
    return -1;
}
int main(){
    int arr[] ={1,2,3,4,5,6,7};
    int n = 7;
    int target = 6;
    int ans = binarysearch(arr,n,target);
    cout<< ans << endl;
    return 0;
}
