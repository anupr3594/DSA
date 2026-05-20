#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

bool ispossible(vector<int> &arr,int n,int m,int maxallowed){
    int painters =1, time =0;
    for(int i =0; i<n; i++){
        if(time += arr[i] <= maxallowed){
            time += arr[i];

        }
        else{
            painters ++;
            time = arr[i];
        }
    }
    return painters <= m;
}

int mintimetopaint(vector<int> &arr,int n,int m){
     int sum = 0, maxvall = INT_MIN;
     for(int i = 0; i<n; i++){
        sum += arr[i];
        maxvall = max(maxvall ,arr[i]);

     }
     int st = maxvall, end = sum , ans = -1;
     while(st <= end){
        int mid = st+(end -st)/2;
        if(ispossible (arr ,n , m , mid)){
            ans = mid;
            end = mid -1;
        }else{
            // right
            st = mid +1;
        }

     }
     return ans;


}

int main(){
     vector<int> arr ={40 ,30,10,20};
     int n = 4, m =2;
     cout<< mintimetopaint(arr ,n ,m);
     return 0;

}