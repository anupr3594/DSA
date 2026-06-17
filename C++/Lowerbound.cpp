// #include<iostream>
// #include<vector>
// using namespace std;
// class Solution{
//     public:
//     int lowerbound(vector<int> &arr, int n, int x){
//         int low = 0; 
//         int high = n-1;
//         int ans = n;
//         while(low <= high){
//             int mid =  low + (high - low)/2;
//             if(arr[mid] >= x){
//                 ans =  mid;
//                 high =  mid - 1;
//             }
//             else{
//                 low  = mid +1;
//             }
//         }
//         return ans;
//     }
// };
//     int main(){
//         vector<int>arr={1,2,3,4,5,6,7,8,9,9};
//         int n = arr.size();
//         int x = 6;
//         Solution finders;
//         int ans = finders.lowerbound(arr,n,x);
//         cout << ans << endl;
//         return 0;
//     }

//UPPER BOUND SOLUTION 

// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:


// int search(vector<int> & arr, int n,int x){
//     int low = 0;
//     int high = n-1;
//     int ans = n;
//     while(low <= high){
//         int mid = low + (high - low)/2;
//         if(arr[mid] > x){
//             ans = mid;
//             high = mid -1;
//         }else{
//             low = mid +1;
//         }
//     }
//     return ans;
// }

// };
// int main(){
//     vector<int>arr = {1,2,3,4,5,6};
//     int n = arr.size();
//     int x = 3;
//     Solution boss;
//     int k = boss.search(arr,n,x);
//     cout<< k << endl;
//     return 0;

// }
// #include<iostream>
// using namespace std;
// int lowerbound(int arr[],  int n, int x){
//     int st = 0;
//     int end = n -1;
//     int ans = n;
//     while(st <= end){
//         int mid = (st + end)/2;
//         if(arr[mid] >= x){
//             ans = mid;
//             end = mid -1;
//         }
//         else{
//             st  = mid +1;
//         }
//     }
//     return ans;
// }
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8};
//     int n =7;
//     int x = 5;
//     int result = lowerbound(arr,n,x);
//     cout<< "the lower bound is:" << result << endl;
//     return  0;
// }

