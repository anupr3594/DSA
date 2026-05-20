// #include<iostream>
// #include<vector>
// using namespace std;
// int binarysearch(vector<int> arr,int target){
//     int st = 0, end =  arr.size()-1;
//     while(st <= end){
//         int mid = st + (end - st)/2;
//         if(target > arr[mid]){
//             st = mid +1;
//         } 
//         else if(target < arr[mid]){

//             end  = mid - 1;

//         }
//         else {
//             return mid;
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> arr ={4,5,6,7,9,5};
//     int target = 7;

//     cout<<binarysearch(arr,target);

//     return 0;
// }
 

// #include<iostream>
// using namespace std;
// int linearsearch(int arr[] , int n, int target){
//     for(int i = 0; i<n; i++){
//         if(arr[i] == target){
//             return i;

//         }
//     }
//     return 0;
    
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;
//     int target = 3;
//     int res = linearsearch(arr,n,target);
//     cout<< res <<  endl;
//     return  0;
// }
 
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s = "anup";
//     int st = 0;
//     int end = s.length() -1;
//    while(st < end){
//     swap(s[st], s[end]);
//      st++;
//      end--;
//    }
//    cout<< s << " ";
//    return  0;    
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "nishu";
    reverse(s.begin(), s.end());
    cout<< s << " ";
    return  0;
}



