// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:
//     vector<int>array(vector<int>&arr){
//         int n = arr.size();
//         vector<int>ans(2*n);
//         for(int i = 0; i<n; i++){
//             ans[i] = arr[i];
//             ans[n+i] = arr[i];
    
//         }
//         return ans;
        
//     }
// };
// int main(){
//     vector<int>arr1={1,2,1};
//     int n = arr1.size();
//     Solution obj;
//      int k = obj.array(arr1);
//      cout << k << " ";
//      return  0;

// }

// #include<iostream>
// using namespace std;
// int mul(int a,int b){
//     int sum = a+b;
//     return sum;
    
// }
// int main(){
//     int a = 10;
//     int b = 20;
//     int k = mul(a,b);
//     cout<< k << endl;
//     return  0;
// }

#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
  string s = "anup";
  for(int i = s.size(); i>=0; i--){
    cout<< s << endl;

  }
  return 0;
}
