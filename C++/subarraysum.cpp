// #include<iostream>
// using namespace std;
// int main(){
    
//     int n = 5;
//     int arr[]={1,2,3,4,5};
    
//     for(int st = 0; st<n; st++){
//         for(int end = st; end<n; end++){
//             for(int i = st; i<=end; i++){
//                 cout<< arr[i];
//             }
//             cout<< endl;

//         }
        
//     }
//     return 0;
// }

// #include<bits/stdc++.h>
// #include<limits.h>
// using namespace std;
// int subarray(int arr[], int n){

//   int sum = 0;
//   int maxi = INT_MIN;
//   for(int i = 0; i<n; i++){
//     sum +=arr[i];
//     if(sum > maxi){
//         maxi = sum;
//     }
//     if(sum  < 0) {
//         sum = 0;
//     }
//   }
//   return maxi;
// }
// int main(){
//     int arr[]={-2,-3,4,-1,-2,1,5,-3};
//     int n = 8;
//     int ans = subarray(arr,n);
//     cout<< ans << endl;
//     return  0;
// }

// #include<iostream>
// using namespace std;
// int fibonacci(int n){
//     if(n < 0){
//         return -1;
//     }
//     int last = fibonacci(n-1);
//     int plast = fibonacci(n-2);

//     return plast + last;
// }
// int main(){
//     int n ;
//     cin >> n;
//     int ans = fibonacci(n);
//     cout<< ans << endl;
//     return 0;
// }

#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "anup";
    s[0] = 'p';
    cout<< s << " ";
    return 0;
}
