#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int> nge(vector<int>&nums){
        int n = nums.size();
        stack<int> st;
        vector<int> res(n);
        for(int i = n-1; i>=0; i--){
            while(!st.empty() && st.top() <= nums[i]){
                st.pop();
            }
            if(st.empty())res[i] = -1;
            else res[i] = st.top();
            st.push(nums[i]);

        }
        return res;
    }

};
int main(){
    vector<int> nums= {1,3,2,4};
    Solution obj;
    vector<int> ans = obj.nge(nums);
    for(int it:ans){
        cout<< it << " ";
    }
    return 0;
}