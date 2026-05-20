#include<iostream>
using namespace std;
void uniqueelements(int arr[], int n){
    int ans = 0;
    for(int i = 0; i<n; i++){
        ans = ans^arr[i];
    }
    cout<< ans << " ";

}
int main(){
    int arr[] ={1,2,2,2,4,4,6,6};
    int n = 8;
    uniqueelements(arr,n);
    return 0;
}