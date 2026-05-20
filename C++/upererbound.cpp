// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:
//     int upeerbound(vector<int>&arr, int n, int x){
//         for(int i = 0; i<n; i++){
//           if(arr[i] > x){
//             return i ;
//           }
//         }
//         return n;
//     }

// };
// int main(){
//     vector<int>arr={3,5,8,9,15,19};
//     int n = arr.size();
//     int x = 9;
//     Solution obj;
//     int ans = obj.upeerbound(arr,n,x);
//     cout<< ans << endl;
//     return 0;


// }
// #include<iostream>
// using namespace std;
// int upeerbound(int arr[], int n, int x){
//     int st = 0;
//     int end = n -1;

//     int ans = n;
//     while(st <= end){
//         int mid = (st + mid) /2;
//         if(arr[mid] > x){
//             ans =  mid;
//             end = mid -1;
//         }
//         else{
//             st =  mid + 1;
//         }
//     }
//     return ans;
// }
// int main(){
//     int arr[]={1,13,15,67};
//     int n = 4;
//     int x = 13;
//     int ans = upeerbound(arr,n,x);
//     cout<< ans << endl;
//     return 0;

// }

#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:


vector<int> insertarray(vector<int>arr, int x){
    int n = arr.size();
    int st = 0;
    int end = n-1;
    int ans = n;
    while(st <= end){
        int mid = (st + mid)/2;
        if(arr[mid] >= x){
            ans = mid;
            end =  mid -1;
        } 
        else{
            st =  mid +1;
        }
       
    }
    return ans;
    
}

};
