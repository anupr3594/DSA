// #include<iostream>
// using namespace std;
// int insorted(int arr[], int n){
//     for(int i = 1; i<n ; i++){
//         if(arr[i] >= arr[i-1]){

//         }
//         else{
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     int arr[] ={1,2,3,6};
//     int n = 5;
// int result = insorted(arr,n);
// cout<< result << endl;
// return 0;
// }

// #include<iostream>
// using namespace std;
// int sum (int a , int b){
//     int sum = 0;
//     sum = a+b;

//     return sum;
// }
// int main(){
//     int a, b;
//     cin >> a  >> b;
//     int result = sum(a,b);
//     cout<< result << endl;

// }
#include<iostream>
using namespace std;
int check(int arr[], int n){
    for(int i = 1; i<=n; i++){
        if(arr[i] <= arr[i-1]);
         return true;
    }
    return false;
}
int main(){
    int arr[] ={1,2,3,4,5};
    int n = 5;
    int result = check(arr,n);
    cout<< result << endl;
}