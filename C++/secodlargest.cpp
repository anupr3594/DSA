// #include<iostream>
// using namespace std;
// #include<algorithm>
// void getelements (int arr[], int n){
//     if(n == 0 || n==1){
//         cout<< -1 << " "<< -1 << endl;
//         sort(arr, arr+n);
//         int small = arr[1];
//         int largest = arr[n-2];
//         cout<< "second smallest is " << small<< endl;
//         cout<< "second largest is :" << largest << endl;

//     }
// }
// int main(){
//     int arr[]={1,2,3,4,5};
// int n = sizeof(arr)/ sizeof(arr[0]);
//     getelements(arr,n);
//     return  0;
// }

#include<iostream>

using namespace std;
#include<algorithm>
void getelements(int arr[], int n){
    if(n==0 || n == 1)
        cout<< -1 << " "<< -1 << endl;
        // this is for when only one elment preset arrry;
    sort(arr,arr+n);
    int small = arr[1];
    int large = arr[n-2];

    cout<< "second sallest is " << small << endl;
    cout<< "second largest element is " << large << endl;


}
int main(){
    int arr[]={1,2,4,5,7,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    getelements(arr,n);
    return  0;
    
}