
// #include<iostream>
// using namespace std;
// void array(int arr[], int n){
//     int temp = arr[0];
//     for(int i = 1; i<n; i++){
//         arr[i-1] = arr[i];
//     }
//     arr[n-1] = temp;
//     for(int i =0; i<n; i++){
//         cout<< temp << endl;
//     }
// }
#include<iostream>
using namespace std;
bool issorted(int arr[], int n){
    for(int i = 0; i<n; i++){
        if(arr[i+1] > arr[i]){
            return false;
        }

    }
    return true;

}
int main(){
    int arr[]={1,2,3,4,5};
    int n = 5;
    int ans = issorted(arr,n);
    cout<< ans << endl;
    if(ans) cout<< true << endl;
    else 
    cout<< false << endl;
    return  0;
}
