// #include<iostream>
// using namespace std;
// #include<algorithm>
// #include<vector>

// int largest(vector<int> & arr){
//     sort(arr.begin(),arr.end());
//     return arr[arr.size() - 1];


// }
// int main(){
//     vector<int> arr={1,2,3,4,5};
//     int k = largest(arr);
//     cout<< "The largest element is : "<< k << endl;
//     return 0 ;

// }

//OPTIMZE CODE;
#include<iostream>
using namespace std;
int largest(int arr[], int n){
    int max =  arr[0];
  for(int i = 0; i<n; i++){
    if(arr[i] > max){
        max = arr[i];
    }
  }
  return max;

}
int main(){
    int arr[]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = largest(arr,n);
    cout<< "The largest array is :"<< k << endl;

}