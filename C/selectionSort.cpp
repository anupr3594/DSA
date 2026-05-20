#include<iostream>
using namespace std;
void selectiosort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        int sl = i;
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[sl]){
                sl = j;
            }
         swap(arr[j],arr[sl]);
        }
    }
}
void printarry(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<< arr[i] << " ";
    }
}
int main(){
    int arr[]={4,2,4,6,1};
    int n = 5;
    selectiosort(arr,n);
    printarry(arr,n);

    return  0;


}