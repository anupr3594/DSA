#include<iostream>
// #include<vector>
// using namespace std;
// int binarysearch(vector<int> arr, int target){
//     int st = 0, end  = arr.size()-1;
//     while(st < end){
//         int mid  = st + (end - st)/2;
//         if(target > arr[mid]){
//             st = mid +1;

//         }else if(target < arr[mid]){
//             st = end -1;

//         }else{
//             return mid;
//         }

//     }
// }
// int main(){
//     vector<int> arr= {2,3,4,5,6};
//     int target = 5;

//     cout<< binarysearch(arr, target);
//     return 0;

// }
// using namespace std;
// int linearsearch(int arr[],int sz, int target){
//     int st= 0, end = sz -1;
//     for(int i = 0 ; i<sz; i++){
//         if(target == arr[i]){
//             cout<< i;
//         }
//     }
// }
// int main(){
//     int arr[]={1,3,4,5,6};
//     int target = 4;
//     int sz = 5;
//     linearsearch(arr,sz,target);
//     return 0;
// }
// #include<iostream>
// using namespace std;
// void bubblesort(int arr[ ], int n){
//     for(int i = 0; i< n-1; i++){
//         for(int j = 0; j<n-i-1; j++){
//             if(arr[j]> arr[j+1]){
//                 swap(arr[j], arr[j+1]);
//             }
//         }
//     }
// }
// void printarray(int arr[], int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i]<<  " ";
//     }
//     cout<< endl;
// }
//     int main(){
//         int n =5;
//         int arr[]={4,1,5,2,3};
//         bubblesort(arr,n);
//         printarray(arr,n);
//         return 0;
//     }
