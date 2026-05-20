// #include<iostream>
// #include<limits.h>
// using namespace std;
// int subarray(int arr[], int n){
//     int maxi = INT_MIN;
//     for(int i = 0; i<n; i++){
//         for(int j = i;  j<n; j++){
//            int sum = 0;
//             for(int k =i; k <j; k++ ){
//                 sum +=arr[k];
//                 maxi = max(sum,maxi);
//             }
//         }
//     }
//     return maxi;

// }
// int  main(){
//     int arr[] ={1,-1,2,4,5};
//     int n = 5;
//     int ans = subarray(arr,n);
//     cout<< ans << endl;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin >> a  >> b;
    cout<<"sum is : " << a + b << endl;
    return  0;
}