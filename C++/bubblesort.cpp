// #include<iostream>
// using namespace std;

// void bubblesort(int  arr[] , int n){
//     for(int i =0; i< n-1; i++){
//         for(int j = 0 ; j<n-i-1; j++){
//             if(arr[j] >  arr[j+1]){
//                 swap(arr[j], arr[j+1]);
//             }

//         }
//     }
// }
// void printarray(int arr[] , int n){
//     for(int i =0; i<n; i++){
//         cout<< arr[i]<< " ";
//     }
//     cout<< endl;
// }

// int main(){
//     int  n =5;
//     int arr[] ={4,1,5,2,3};

//     bubblesort(arr , n);
//     printarray(arr , n);

//     return 0;

// }







// #include<iostream>
// using namespace std;

// void bubblesort(int arr[], int n){
//     for(int i = 0; i<n -1; i++){
//         for(int j = 0 ; j< n -i-1; j++){

//             if(arr[ j] > arr[j+1]){
//                 swap(arr[j] , arr[j+1]);
//             }
//         }
//     }
// }
// void printarray(int arr[] , int n){
//     for(int i = 0; i<n; i++){
//         cout<< arr[i] << " ";
//     }
//     cout<< endl;
// }
// int main(){
//     int n =5;
//   int arr[] = {6,3,4,7,8};

//   bubblesort(arr , n);
//   printarray(arr , n );

//   return 0;
// }
// #include<iostream>
// using namespace std;
// void bub(int arr[], int n){
//     for(int i = 0; i<n-1; i++){
//         for(int j = 0;j<n-i-1; j++){
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }
// }
// void printarray(int arr[], int n){
//     for(int i = 0; i<n; i++){
//         cout<< arr[i] << " ";
//     }
// }
// int main(){
//     int arr[] ={4,1,3,21,5};
//     int n  =5;
//     bub(arr,n);
//     printarray(arr,n);
//     return  0;


// }


// #include<iostream>
// using namespace std;
// void selectionsort(int arr[], int n){
//     for(int i  =0; i<n; i++){
//         int smallest = arr[i];
//         for(int j = i+1; j < n; j++){
//             if(arr[j] < arr[smallest]){
//                 smallest = j;
//             }
//             swap(arr[i], arr[smallest]);
//         }
//     }
// }
// void print(int arr[], int n){
//     for(int i  =0; i<n; i++){
//         cout<< arr[i]<< " ";
//     }
// }
// int main(){
//     int arr[]={2,8,7,2,1};
//     int n = 5;
//     selectionsort(arr,n);
//     print(arr,n);
//     return  0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     int rev = 0;
//     while(n>0){
//         int ld =  n %10;
//         rev = rev * 10 + ld;
//         n = n /10;

//     }
//     cout<< rev << endl;
//     return 0;
// }

