// #include<iostream>
// #include<algorithm>
// using namespace std;
// void elements(int arr[], int n){
//     if(n ==0 || n==1){
//         cout<< -1 << endl << -1;
//     }
//     sort(arr,arr+n);
//     int small = arr[1];
//     int slargest = arr[n-2];
//     cout<< small<<endl;
//     cout<< slargest << endl;

// }
// int main(){
//     int arr[]={2,5,3,2,5,6};
//     int n = 6;
//     elements(arr,n);
//     return  0;

// }

#include<iostream>
#include<algorithm>
using namespace std;
void slargest(int arr[], int n ){
    sort(arr,arr+n);
    int small =  arr[1];
    int largest = arr[n-2];
    cout<< "the smallest elements is"<< small << endl;
    cout<< "the largest element is "<< largest<< endl;

}
int main(){
    int arr[]={2,6,5,3,2};
    int n = 5;
    slargest(arr,n);
    return 0;
}

