// #include<iostream>
// using namespace std;
// int functon(int arr[], int n){
//    int number = 1;
//    int count = 0;
//    for(int i =0; i<n; i++){
//     if(arr[i] == number){
//         count = count  +1;
//     }
//    }
//    return count;
// }
// int main(){
//     int arr[]={1,2,3,1,1};
//     int n = 5;
//     int ans = functon(arr,n);
//     cout<< ans << endl;
//     return  0;
// }

// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,1,3,5,6};
//     int n = 8;
     
//     int hash{7}={0};
//     for(int i =0; i<n; i++){
//         hash[arr[i]+= 1];
//     }
//     int q;
//     cin >> q;
//      while(q--){
//         int number;
//         cin >> number;

//         cout<< hash[number] << endl;

//      }
//      return 0;
// }



// #include<bits/stdc++.h>
// #include<string.h>

// using namespace std;
// bool anagram(string s1, string  s2){
//     if(s1.length() != s2.length()){
//         return false;
//     }
//     sort(s1.begin(),s1.end());
//     sort(s2.begin(),s2.end());

//     for(int i = 0; i < s1.length(); i++){
//         if(s1[i] != s2[i]){
//             return false;
//         }
//     }
//     return true;

// }
// int main(){
//  string s1 = "ANUP";
//  string s2 = "PUNA";
//  if(anagram(s1,s2)) {
//     cout<< " true" << endl;
//  }else{
//     cout<< "false"; 
//  }
//  return 0;
// }

// #include<iostream>
// using namespace std;
// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i<=n; i++){
//         fact*=i;
//     }
//     return fact;
// }
// int main(){
//  int n = 5;
//  int result = factorial(n);
//  cout<< result << endl;
//  return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:
//     int singleelements(vector<int> &arr){
//         int n = arr.size();
//         int ans = 0;
//         for(int i = 0; i<n; i++){
//             ans =  ans^arr[i];
//         }
//         return ans;
//     }
// };
// int main(){
//     vector<int>arr={1,1,2,3,3};
//      int n = arr.size();
//      Solution finders;
//      int result = finders.singleelements(arr);
//      cout<< result << endl;
//     return 0;
// }

// #include<bits/stdc++.h>
// #include<stack>
// using namespace std;
// int main(){
//     stack<int>st;
//     st.push(2);
//     st.push(8);
//     st.push(5);
    
 

// }

#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i = 1; i<n; i++){
        for(int j = 1; j<n; j++){
            cout<< "*" << " ";
        }
        cout << endl;
    }
    return  0;
}