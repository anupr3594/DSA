// #include<iostream>
// using namespace std;
// int largest(int arr[], int n){
//     int la = arr[0];
//     for(int i = 0; i < n; i++){
//         if(arr[i] > la){
//             la = arr[i];
//         }
//     }
//     return la;
// }
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = 5;
//    int result = largest(arr,n);
//    cout<< result << " ";
//    return  0;
// }

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int largest(vector<int>& arr){
  sort(arr.begin(),arr.end());
  return arr[arr.size() - 1];
    
}
int main(){
    vector<int> arr1 ={2,5,1,3,0};
    vector<int> arr2 = {8,10,5,7,9};

    cout<< largest(arr1)<< endl; 
    cout<< largest(arr2);

    return 0;
}

