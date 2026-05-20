#include<bits/stdc++.h>
using namespace std;
int sumbydiv(vector<int>arr, int div){
    int sum = 0;
    for(int num:arr){
        sum += ceil((double)num / div);
    }
    return sum;

}
int smallestdivisior(vector<int> arr, int limits){
    if(arr.size() >= limits ) return -1;
    int low = 1; int high = *max_element(arr.begin(),arr.end());
    while(low <= high){
        int mid = (low + high)/2;
        if(sumbydiv(arr,mid) <= limits){
            high = mid -1;
        }
        else{
            low = mid +1;
        }
    }
    return low;
}
int main(){
    vector<int>arr={1,2,3,4,5};
    int n = arr.size();
    int limits = 8;
    int k = smallestdivisior(arr,limits);
    cout<< k << endl;
    return 0;

}
