// class Solution {
// public:
//     void moveZeroes(vector<int>& nums) {
//         vector<int> temp(nums.size(), 0);
//         int index= 0;
//         for(int i = 0; i<nums.size(); i++){
//             if(nums[i]!= 0){
//                 temp[index]= nums[i];
//                 index++;
//             }
//         }
//         //i=n-index;i<n;i++
//         for(int i = nums.size()-index; i<nums.size(); i++){
//             //0
//             temp[i] = 0;
//         }
//         for(int i=0;i<nums.size();i++)
//         {
//             nums[i]=temp[i];
//         }
      
        
//     }
   
// };

#include<iostream>
#include<vector>
using namespace std;
vector<int> movezero(int arr[], int n){
  vector<int>temp(temp.size(),0);
  int index = 0;
  for(int i = 0; i<n; i++){
    if(arr[i] != 0){
        temp[index] = arr[i];
        index++;
    }
  }
  for(int i = 0; i<n; i++){
    temp[i] = arr[i];
  }

    
}
int main(){
    vector<int>arr1 ={1,0,0,2,3,4};
    int n = 6;
     movezero(arr1,n);
    return  0;
}