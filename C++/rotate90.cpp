// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:

//     vector<int> plusone(vector<int> & arr){
    
    
//         int carry = 1;
//         for(int i = arr.size()-1; i>=0; i--){
//             int sum = arr[i] + carry;
//             arr[i] = sum %10;
//             carry = sum /10;
        
//         }
//         if(carry){
//             arr.insert(arr.begin(),carry);
//         }
//         return arr;
//     }
// };
// int main(){
//     vector<int> arr{1,2,3,4,5};
//    Solution obj;
//    obj.plusone(arr);
//    cout<< obj << endl;

//     return 0; 
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int> subarray(vector<int> & arr, int k){
//     int n = arr.size();
//     for(int i = 0; i<n; i++){
//         int sum = 0;
//         for(int j = i; j<n; j++)
//         sum = sum + arr[j];
//         if(sum == k){
            
//         }
//     }
// }

#include<iostream>
using namespace std;
int factorial(int n){
    int fact = 1;
    for(int i = 1; i<=n; i++){
        fact *= i;
    }
    return fact;
}
int main(){
    int n = 5;
    int ans = factorial(n);
    cout<< ans << endl;
    return 0;
}


