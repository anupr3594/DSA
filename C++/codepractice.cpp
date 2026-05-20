// #include<iostream>
// using namespace std;
// int main(){
//     int n = 8; 
//     if(n%2==0){
//         cout<< "it is even number";
//     }
//     else {
//         cout<< "invalid number";

//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<< "enter the marks :";
//     cin>> marks;

//     if(marks >= 90){
//         cout<< "grade a";

//     }
//     else if(marks >=80 && marks < 90 ){
//         cout<< " grade B";

//     }
//     else{
//         cout<< "grade c";
//     }
//     return 0;
// }

// 
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 4;
//     for(int  i = 1; i<=n; i++){
//         for(int j= 1; j<=n; j++){
//             cout<< "*";

//         }

//         cout<< endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){



// int n = 4;
// for(int i =0; i<n; i++){
//     char ch = 'A';
// for(int j = 0; j<n; j++){
//     cout<< ch;
//     ch= ch+1;
    
// }
// cout<< endl;
// }
// return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n  = 3;
//     int num = 1;
//     for(int i =0; i<n; i++){
//         for(int j = 0; j<n; j++){
//             cout<< num << " ";
//             num++;
//         }
//         cout<< endl;
//     }
//     return 0;

// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n =4;
//     int num =1;
//     for(int i = 0; i<n; i++){
//       for(int j = 0; j< i+1; j++){
//         cout<< num;
//       }
//       num++;
//       cout<< endl;
//     }
//     return 0;
// }
  
// #include<iostream>
// using namespace std;
// int maxione(int arr[], int n){
//     int count = 0;
//     int maxi = 0;
//     for(int i = 0; i<n; i++){
//         if(arr[i] == 1){
//             count++;
//         }else{
//             count = 0;
//         }

//         maxi = max(maxi,count);
//     }
//     return maxi;
// }
// int main(){
//     int arr[]={1,1,1,0,0,1};
//     int n = 6;
//     int x = maxione(arr,n);
//     cout<< x << endl;
//     return  0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;
//     int sum = 0;
//     for(int i =0; i<n; i++){
//         sum += arr[i];
//     }
//     cout<< sum<< endl;

//    return  0; 
// }

// #include<iostream>
// using namespace std;
// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i<=n; i++){
//         fact *= i;
//     }
//     return  fact;
// }
// int main(){
//     int n  =5;
//     int result = factorial(n);
//     cout<< result << endl;
//     return  0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:
//     int missingnumber(vector<int>&arr, int n){
//         int sum = n*(n+1)/2;
//         int sum2 = 0;
//         for(int i = 1;i <n-1; i++){
//             sum2+=arr[i];

//         }
//         return sum - sum2;
//     }
// };
// int main(){
//     vector<int>arr={1,2,3,5};
//     solution obj.

// }


// #include<iostream>
// using namespace std;
// int missingarray(int arr[], int n){
//     int sum = (n * n+1)/2;
//     int sum2 = 0;
//     for(int i = 0; i<n-1; i++){
//         sum2+=arr[i];

//     }
//     return sum - sum2;
// }
// int main(){
//     int arr[]={1,2,4,5};
//     int n = 5;
//     int ans = missingarray(arr,n);
//     cout<< ans << endl;
//     return  0;

// }



