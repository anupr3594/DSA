// #include<iostream>
// using namespace std;
// void printarray(int arr[], int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i]<< " ";
//     }
// }
// void reversearray(int arr[] , int n){
//     int p1 = 0, p2 = n-1;
//     while(p1 < p2){
//         swap(arr[p1],arr[p2]);
//         p1++;
//         p2--;
//     }
//     printarray(arr,n);
// }
// int main(){
//     int n= 5;
   
//     int arr[] = {1,2,3,4,5};

//     reversearray(arr,n);
  

// }

// #include<iostream>
// using namespace std;
// void f(int i, int arr[], int n){
//     if(i >= n/2) return ;
//     swap(arr[i],arr[n-i-1]);
//     f(i+1,arr,n);
// }
// int main(){
//     int n=5;
  
//     int arr[n];
//     for(int i =0; i<n; i++) cin >> arr[i];
//     f(0,arr,n);
//     for(int i =0; i<n; i++) cout<< arr[i]<< " ";
//     return  0;
// }

// #include<iostream>
// using namespace std;
// void printarray(int arr[] , int n){
//     for(int i = 0; i<n; i++){
//         cout<< arr[i] << " ";
//     }
// }
// void rev(int  arr[] , int n){
//  int p1 = 0, p2 = n-1;
//  while(p1 < p2){
//     swap(arr[p1],arr[p2]);
//     p1++;
//     p2--;
//  }
//  printarray(arr , n);
// }
//  int main(){
//     int n = 5;
//     int arr[] = {1,3,4,5,6,};

//     rev(arr,n);

//  }

#include<iostream>
using namespace std;
void printarray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<< arr[i] << " ";

    }
}
void reverse(int arr[], int st , int end){
    if(st < end){

        swap(arr[st],arr[end]);
        reverse(arr,st+1,end-1);
    }
}
int main(){
    int n  = 5;
    int arr[] = {1,2,3,4,5};
    reverse(arr,0,n-1);
    printarray(arr,n);
    return 0;
}