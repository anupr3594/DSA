#include<iostream>
#include<vector>

 using namespace std;
 vector<int> pairsum(vector<int > nums,int target){
    vector<int> ans;
    int n =  nums.size();

    for(int i = 0; i<n; i++){
        for(int j = j+1; j<n; j++){
            if(nums[i]+ nums[j]== target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }

        
            }
        }
    }


 int main(){
    vector<int> nums={3,4,5,6,7};
    int target = 9;

    vector<int > ans=pairsum(nums , target);
    cout<< ans[0]<< " ,"<< ans[1]<< endl;
    return 0;


    
 }