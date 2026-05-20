#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[5]={3,1,2,4,2};
    sort(arr ,arr+5);
    for(int val : arr){
        cout<< val << " ";

    }
    cout<< endl;
    return 0;
}