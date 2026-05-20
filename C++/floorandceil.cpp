#include<iostream>
using namespace std;
    int floorx(int arr[], int n, int x){
        int ans = -1;
        int low = 0;
        int high = n-1;
        while(low <= high){
            int mid = (low + high)/2;
            if(arr[mid] <= x){
                ans = arr[mid];
                low =  mid +1;
    
            }
            else{
                high = mid -1;
            }
        }
        return ans;
    }

int main(){
    int arr[]={1,2,3,4,5,6,7};
    int n = 7;
    int x = 10;
    int k = floorx(arr,n,x);
    cout<<  k << endl;
    return  0;




}