// #include<iostream>
// using namespace std;
  
// void bubblesort(int arr[], int n){
//     for(int i =0; i<n-1; i++){
//         for(int j = 0; j<n-i-1; j++){
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }
    
// }
// void printarray(int arr[] , int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i];
//     }
// }
// int main(){
//     int arr[] = {2,6,9,7,5};
//     int n =5;
    
//     bubblesort(arr, n);
//     printarray(arr,n);

// }
// #include<iostream>
// using namespace std;

//  void selection(int arr[], int n){
//     for(int i =0; i<n-1; i++){
//        int min = i;
//        for(int j =i+1; j<n; j++){
//          if(arr[j] <arr[min]){
//             min = j;
//          }
//        }
//        swap(arr[i],arr[min]);
//        }
    
// }
// void printarray(int arr[], int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i];
//     }
// }
// int main(){
//     int n =5;
//     int arr[] =  {4,6,8,6,9};

//     selection(arr,n);
//     printarray(arr,n);

//     return 0;


// }
// #include<iostream>
// using namespace std;

// void insertionsort(int arr[], int n){
//     for(int i =1; i< n; i++){

    
//     int cur = arr[i];
//     int prv = i-1;
//     while(prv >= 0 && arr[prv] > cur ){
//         arr[prv +1] = arr[prv];
//         prv --;
//     }
//     arr[prv+1] = cur;
    
//     }
// }
//  void printarray(int arr[] , int n){
//     for(int i =0; i<n;i++){
//         cout<< arr[i];
//     }
//  }
// int main(){
//     int arr[]= {4,1,5,2,3};
//     int n =5;
//     insertionsort(arr ,n);
//     printarray(arr ,n);

//     return 0;
// }
// #include<iostream>
// using namespace std;

// int factorial(int n){
//     int fact =1;
//     for(int i = 1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
// }
// int main(){

// cout<< " factorial :"<< factorial(4)<< endl;


//     return  0;
    
// }
// #include<iostream>
// using namespace std;
// int linearsearch(int arr[],int sz, int target){
//     for(int i =0; i<sz; i++){
//         if(arr[i] == target){
//             cout<< i;
//         }
//     }

// }

// int main(){
//     int arr[]={2,3,4,5,6};
//     int sz =5;
//     int target = 6;
//     linearsearch(arr,sz,target);
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int binarysearch(vector<int>arr, int target){
    int st = 0; 
    int end = arr.size()-1;
    while(st<=end){
        int mid = st +(end - st)/2;
        if(target > mid){
            int st = mid +1;

        }
        else if(target < mid){
            int end = mid -1;
        }
        else  {
            return mid;
        }
    }
}
int main(){
vector <int>arr={2,3,4,5,6,7};
    int size = 6;
    int target = 6;
    cout<< binarysearch(arr, target);
    return 0;
}
