
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int> leaders(vector<int>&arr){
        vector<int>ans;
        int maxi = arr.size();
        int n = arr.size();
        for(int i = n-1;i>=0; i--){
            if(arr[i] > arr[maxi]){
                ans.push_back(arr[i]);
            }
            maxi = max(maxi,arr[i]);
        }
        sort(ans.begin(),ans.end());

    }


};
int main(){
 vector<int> arr1={10,22,3,12,6};
   Solution ak;
   ak.leaders(arr1);
    vector<int> ans = ak.leaders(arr1);
  for(int i = 0; i< arr1.size(); i++){
    cout<< arr1[i] << " ";
  return 0;
}

}
