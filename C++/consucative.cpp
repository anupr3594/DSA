#include<iostream>
#include<vector>
using namespace std;
vector<int> consucative(int arr[], int n){
    int cnt = 0;
    int maxi = 0;
    for(int i = 0; i<n; i++){
        if(arr[i] == 1){
            cnt++;
        }
        else{
            cnt = 0;
        }
      maxi = max(maxi,cnt);
    }
    
}
int main(){
    vector<int>arr1={1,1,1,0,1};
    int n = arr1.size();
   
    
}
