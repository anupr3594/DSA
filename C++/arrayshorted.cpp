// #include<iostream>
// using namespace std;
// #include<vector>
// #include<algorithm>
// bool issorted(vector<int>&arr){
//     sort(arr.begin(), arr.end());
//     return true;
//     return false;

// }
// int main(){
//     vector<int> arr1 ={1,2,3,4,5};
//     if(issorted(arr1)){
//         cout<< 

// #include<iostream>
// using namespace std;
// void alternatives(int arr[], int n){
//     for(int i=0; i<n; i+=2){
//         cout<< arr[i] << endl;
//     }
// }
// int main(){
//     int arr[]={10,20,30,40,50};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     alternatives(arr,n);
//     return  0;
    
// }

#include<iostream>
using namespace std;
#include<algorithm>
#include<vector>
bool issorted(vector<int>&arr){
    for(int i = 0; i<arr.size(); i++){
        if(arr[i-1] > arr[i]){

            return false;
            
        }
        return true;
    }
 

}
int main(){
    vector<int>arr ={1,2,3,6,5};
    if(issorted){
        cout<< "true" << endl;
    }
    else{
        cout<< "false";
    }
    return  0;
}


