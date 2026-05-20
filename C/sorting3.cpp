// #include<iostream>
// using namespace std;
// void insertionsort(int arr[], int n ){
//     for(int i =0; i<n-1; i++){
//         int cuurent = arr[i];
//         int prev = i-1;

//         while(prev >= 0 && arr[prev] > cuurent){
//             arr[prev +1] = arr[prev];
//             prev --;
//         }
//         arr[prev +1] = cuurent;

//     }

// }
// void printarray(int arr[], int n){
//     for(int i = 0; i<n; i++){
//         cout<<arr[i];
//     }
// }
// int main(){
//     int arr[]={4,1,5,2,3};
//     int n=5;
//     insertionsort(arr, n);
//     printarray(arr, n);

//     return 0;
// }

// #include<iostream>
//  using namespace std;
 
//  int linearsearch(int arr[], int sz, int target){
//     for(int i = 0; i< sz; i++){
//         if(arr[i] == target){

//             return i;
//         }
//     }
//  }
//  int main(){
//     int arr[]= {1,2,3,4,5};
//     int sz =5;
//     int target = 4;

//     cout<< linearsearch(arr,sz,target);
//     return 0;
//  }

// #include<iostream>
// using namespace std;

// int binarysearch(int arr[], int target){
//     int st = 0 , end = sizeof(arr)/ sizeof(int)-1;

//     while(st <= end){
//         int mid = st +(end - st )/2;

//         if(target > arr[mid]){
//             st = mid +1;

//         }
//         else if(target < arr[mid]){
//             end = mid -1;
//         }
//         else {
//             return mid;
//         }
//     }
// }
//     int main(){
//         int arr[]={1,2,3,4,5,6,7};
//         int target = 6;

//         printf("%d", binarysearch(arr,target));
//         return 0;
//     }
#include<iostream>
using namespace std;
int bubblesort(int arr[], int n){
    for(int i =0; i<n-1; i++){
        for(int j = 0; j<n; j++){
            if(arr[i] > arr[j]){
                
            }
        }
    }
}
