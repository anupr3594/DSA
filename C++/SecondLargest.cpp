
// #include<iostream>
// using namespace std;

// int largest(int arr[], int n){
//     int max = arr[0];
//     for(int i = 0; i<n; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main(){
//     int arr[]={1,2,8,4,5};
//     int n = 5;

//     int result = largest(arr,n);
//     cout<< "the largest element is : "<< result << endl;

//     return 0;
// }
#include<iostream>
#include<algorithm>
#include<limits>
using namespace std;

int largest(int arr[], int n){
    int max = arr[0];
    for(int i = 0; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }


}
int slargest(int arr[], int n){
    int slargest= INT_MIN;
    for(int i = 0; i<n; i++){
        if(arr[i] > slargest && arr[i]!=largest){
             
        }
    }
}

