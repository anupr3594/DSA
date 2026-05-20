// #include<iostream>
// using namespace std;
// void bubblesort(int arr[], int size){
//     bool isswap = false;
//     for(int i = 0 ; i <size; i++){
//         for(int j = 0; j < size-i-1; j++){
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//                 isswap = true;
//             }
//         }
//         if(!isswap){
//             return;
//         }
//     }
// }
// void printarray(int arr[], int size){
//     for(int i = 0; i< size; i++){
//         cout<< arr[i]<< endl;
//     }
// }
// int main(){
//     int arr[]= {2,5,9,7,8};
//     int size = sizeof(arr)/sizeof(int);
//     bubblesort(arr,size);
//     printarray(arr,size);

//     return 0;

// }
#include<iostream>
using namespace std;

void bubx(int arr[], int n){
    bool isswap = false;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n-i-1; j++){
            if(arr[j]> arr[j+1]){
                swap(arr[j], arr[j+1]);
                isswap = true;

            }
        }
        if(!isswap){
            return;
        }
    }
}
void printarray(int arr[], int n){
    for(int i = 0; i < n; i++){

        cout<< arr[i]<< endl;
    }

}
 int main(){
    int arr[]= {3,6,4,8};
    int n = 4;
    bubx(arr,n);
    printarray(arr, n);

    return 0;
 }