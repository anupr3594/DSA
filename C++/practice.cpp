// #include<iostream>
// #include<vector>

// using namespace std;
// vector<int> pairsum(vector<int> nums,int target){
//     vector<int> ans;
//     int n = nums.size();
//     for(int i = 0; i<n; i++){
//         for(int j = i+1; j<n; j++){
//             if(nums [i] + nums[j]== target){
//                 ans.push_back(i);
//                 ans.push_back(j);
//                 return ans;
//             }
//         }
//     }
//     return ans;



// }
// int main(){
//     vector<int> nums = {1,2,4,5,6};
//     int target = 3;
//     vector<int>ans = pairsum(nums, target);
//     cout<<ans[0]<<", "<< ans[1]<< endl;

//     return 0;
// }


// int main(){
//     int arr[]={1,3,4,5,6};
//     int n =5;
//     int maxsum =  arr[0];

//     for(int st = 0; st < n; st++){
//         int cursum = 0;
//         for(int end = st; end<n; end++){
//             cursum += arr[end];
//             maxsum = max(cursum, maxsum);
//         }
//     }
//     cout<< "maximum subarray is:"<< maxsum<< endl;
    
// #include<iostream>
// using namespace std;
// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i<=n; i++){
//         fact *=i;

//     }
//     return fact;
// }

// int main(){

//     cout<< "factorial is:"<< factorial(5)<<endl;
//     return 0;

// }

// #include<iostream>

// using namespace std;

// int linearsearch(int arr[],int sz, int target){
//     for(int i = 0; i<sz; i++){
//         if(arr[i]==  target){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){
//     int arr[]= {2,3,4,5,6,7};
//     int sz = 6;
//     int target = 4;
//     cout<< linearsearch(arr,sz,target);
//     return 0;
// }

// #include<iostream>

// using namespace std;
 
// int linearseach(int arr[] , int target,  int sz){
//    for(int i = 0; i<sz;  i++){
//     if(arr[i] == target){

//       return i;
//     }
//    }
//    return -1;

// }
// int main(){
//   int arr[] = {2,4,5,6,7,8};
//   int sz = 6;
//   int target = 5;

//   cout<< linearseach(arr,sz, target);

//   return 0;

// }
// #include<iostream>
// using namespace std;
// int linerasearch(int arr[], int size,int target){
//   for(int i = 0; i<size; i++){
//     if(arr[i] == target){
//       return i;
//     }
//   }
//   return -1;
// }
// int main(){
//   int arr[] ={1,2,3,4,5};
//   int size = 5;
//   int target = 5;
//   int result = linerasearch(arr,size,target);
//   cout << result << endl;
//   return 0;
// }

// #include<iostream>
// using namespace std;
// int main() {
// int n = 5;
// for(int i =0; i<n; i++){
//   cout<< i << endl;

// }
// return  0;
// }



#include<iostream>
using namespace std;
int main(){
  int n;
  cin>> n;
 
  for(int i =2; i<=n; i++){
    cout<< i*i<< endl;
  }
 return 0;
}