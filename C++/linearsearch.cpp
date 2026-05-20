// #include<iostream>
// using namespace std;

// int linearsearch(int arr[], int n, int target){
//     for(int i = 0; i <= n; i++){
//         if(arr[i]==target){
//             return  i;
//         }

//     }
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;
//     int target = 4;
//     cout<< linearsearch(arr,n,target);
//     return 0;
// }


#include<iostream>
using namespace std;
int linear(int arr[], int n,  int target){
    for(int i = 0; i<= n; i++){
        if(arr[i] == target){
            return  i;
        }
    }
}
int main(){
    int arr[]={1,2,3,4,5};
    int n = 5;
    int target = 3;
    int result = linear(arr,n,target);
    cout<< result << endl;
    return  0;
}