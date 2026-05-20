#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int singleelements(vector<int> &arr){
        int n = arr.size();
        int ans = 0;
        for(int i = 0; i<n; i++){
            ans =  ans^arr[i];
        }
        return ans;
    }
};
int main(){
    vector<int>arr={1,1,2,3,3};
     int n = arr.size();
     Solution finders;
     int result = finders.singleelements(arr);
     cout<< result << endl;
    return 0;
}