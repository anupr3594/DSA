#include<bits/stdc++.h>
#include<vector>
using namespace std;
class Solution{
    public:
    int missingnumber(vector<int>&arr, int n){
        int sum =  (n * n+1)/2;
        int s2 = 0;
        for(int i =1; i<n; i++){
            s2 += arr[i];
        }

        return sum - s2;
    }


int main(){
    vector<int>arr={1,2,4,5};
    int n = 5;
    


}
}


