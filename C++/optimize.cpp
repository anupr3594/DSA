#include<iostream>
#include<vector>

using namespace std;
vector<int> pairsum(vector<int> nums, int target){
    vector<int> ans;
    int n = nums.size();
    int i = 0 , j= n-1;

    while(i < j){
        int pairsum =  nums[i] + nums[j];
        if(pairsum > target){
            j--;
        }
        else if(pairsum < target){
            i++;
        }
        else{
            cout<<i <<" & " <<j<<endl;
            ans.push_back(i);
            ans.push_back(j);
            return ans;

        }
        }
        return ans;
    }
    int main(){
        vector<int> nums={3,4,5,6,7};
        int target = 11;
        
        vector<int> ans = pairsum(nums , target);
        cout<< ans[0]<< ", "<< ans[1]<< endl;
        return 0;
    }

