// #include<iostream>
// using namespace std;
// #include<algorithm>
// void gatalternatives(int arr[], int n){
//     for(int i =0; i<n; i+=2){
//        cout<< arr[i]<< endl;
//     }
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     gatalternatives(arr,n);
//     return 0;
// }
#include<iostream>
using namespace std;
#include<vector>
vector<int>getalternatives(vector<int> &arr){
    vector<int> res;
    for(int i = 0; i<arr.size(); i+=2){
        res.push_back(arr[i]);
    }
    return res;
}
int main(){
    vector<int> arr1={1,2,3,4,5};
    vector<int>res = getalternatives(arr1);
    for(int x: res){
        cout<< x << " ";
    }
    return 0;
}