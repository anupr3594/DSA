
// #include<iostream>
// using namespace std;

// void selx(int arr[], int n){
//     for(int i = 0; i<n-1; i++){
//         int smal = i;
//         for(int j = i+1; j<n; j++){
//             if(arr[j] < arr[smal]){
//                 smal = j;
//             }
//         }
//         swap(arr[i],arr[smal]);

//     }
// }
// void printarr(int arr[], int n){
//     for(int i = 0; i < n; i++){
//         cout<<arr[i]<< " ";
//     }
// }
// int main(){
//     int arr[]={7,4,6,9};
//     int n = 5;
//     selx(arr,n);
//     printarr(arr,n);
//     return 0;

// }

// #include<iostream>
// using namespace std;

// void selection(int arr[], int n){
//     for(int i = 0; i<=n-2; i++){
//         int sm = i;
//         for(int j = i; j<n-1;j++){
//             if(arr[j] < arr[j+1]){
//                 sm = j;
//             }
//         }
//     }
// }
// void printarry(int arr[], int n){
//     for(int i = 0; i<=n; i++){
//         cout<< arr[i]<<" ";

//     }
// }
// int main(){
//     int n;
//     cin >> n;
//     int *arr = new int[n];
//     for(int i = 0; i<n; i++) cin >> arr[i];
//     selection(arr,n);
//     printarry(arr,n);
//     for(int i = 0; i<=n; i++){
//         cout<< arr[i] <<" ";  

//     }

//     return 0;
// }

// #include<iostream>

// using namespace std;
// void selection(int arr[], int n){
//     for(int i =0; i<=n-1; i++){
//         int small = i;
//         for(int j = i+1; j<n; j++){
//             if(arr[j] < arr[small]){
//                 small = j;
//             }
//             int temp = arr[j+1];
//             arr[j+1] = arr[j];
//             arr[j] = temp;
         
//         }
//     }
// }
// void printarray(int arr[], int n){
//     for(int i = 0; i<=n; i++){
//         cout<< arr[i] << " ";
//     }
// }
// int main(){
//     int arr[]={1,5,3,5,2};
//     int n = 5;
//     selection(arr,n);
//     printarray(arr,n);
//     return 0;
// }
// #include<iostream>
// using namespace std;
// void bubblesort(int arr[], int n){
//     for(int i =0; i<n-1; i++){
//         for(int j = i; i<n-i-1; j++){
//             if(arr[j] < arr[j+1]){
//                 int temp = arr[j+1];
//                 arr[j+1] = arr[j];
//                 arr[j] =  temp;
//             }
//         }
//     }
// }
// void printarray(int arr[], int n){
//     for(int i =0; i<=n; i++){
//         cout<< arr[i]<< " ";
//     }
// }
// int main(){
//     int arr[]={2,8,6,4,9};
//     int n = 5;
//     bubblesort(arr,n);
//     printarray(arr,n);

//     return 0;
// }

#include<iostream>
using namespace std;
void bubble(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        for(int  j =0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
void printarray(int arr[], int n){
    for(int i = 0 ;i <n; i++){
        cout<< arr[i];
    }
}
int main(){
    int arr[]={1,3,2,4,5};
    int n = 5;
    printarray(arr,n);
    bubble(arr,n);
    return 0 ;

}