// #include<iostream>
// using namespace std;

// void selectionsort(int arr[], int n){
//     for(int i = 0; i< n-1; i++){
//         int smallestindx = i;
//         for(int j = i+1; j<n; j++){
//             if(arr[j]< arr[smallestindx]){
//                 smallestindx = j;
//             }
//         }
//         swap(arr[i] , arr[smallestindx]);
//     }

// }
// void printarray(int arr[], int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i]<< " ";
//     }
//     cout<< endl;
// }

// int  main(){
//     int n =5;
//     int arr[] ={4,1,5,2,3};

//     selectionsort(arr, n);
//     printarray(arr ,n);


//     return 0;

// }
#include<iostream>
using namespace std;

void selectionsort(int arr[] , int n){
    for(int i =0 ; i< n-1; i++){
        int smallindx =i;
        for(int j = i+1; j< n; j++){
            if(arr[j] < arr[smallindx]){
                smallindx = j;
            }

        }
        swap(arr[i], arr[smallindx]);
    }
}
void printarray(int arr[] , int n){
    for(int i = 0 ; i<n; i++){
        cout<< arr[i]<< " ";
    }
    cout<< endl;
}
int main(){
    int n=5;
    int arr [] = {2,4,8,6,4};

    selectionsort(arr ,n);
    printarray(arr,n);

    return 0;

}