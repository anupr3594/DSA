// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int sortarr(vector<int>&arr){
//     sort(arr.begin(),arr.end());
//     return arr[arr.size()-1];
// }
// int main(){
//     vector<int> arr1={2,34,5,7,8};
//   cout<< sortarr(arr1);
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int largest(int arr[], int n){
//     int min = arr[0];
//     for(int i =0; i<n; i++){
//         if(arr[i]>min){
//           min = arr[i];
//         }
//     }
//     return min;

// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = sizeof(arr)/sizeof(int);
//     int s = largest(arr,n);
//     cout<< s << endl;
//     return 0;


// }

// #include<iostream>
// #include<vector>

// using namespace std;
// int secondlargest(vector<int>&arr, int n){
//     int largest = arr[0];
//     int slargest = -1;
//     for(int i = 1; i<n; i++){
//         if(arr[i] > largest){
//             slargest = arr[i];

//         }
//         else if(arr[i] < largest && arr[i] > slargest){
//               slargest = arr[i];
//         }
//     }
//     return slargest;

// }
// int main(){
//     vector<int>arr1={2,4,3,6,7};
//   cout<< "the slargest is "<< secondlargest(arr1)<< endl;
    
// }

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int sortarray(vector<int> &arr){
//     sort(arr.begin(),arr.end());
//     return arr[arr.size()-1];
// }
// int main(){
//     vector<int> arr ={1,2,3,4,5};
//     cout<< "the largest number is:"<< sortarray(arr);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int largest(int arr[], int n){
//     int max = arr[0];
//     for(int i = 0; i<n; i++){
//         if(arr[i] > max){
//             max = arr[i];
//         }
//     }
//     return max;

// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n = 5;
//     int s = largest(arr,n);
//     cout<< "largest is : "<< s << endl;
//     return 0;
// }

// #include<iostream>
// #include<algorithm>
// using namespace std;
// int binarysearch(int arr[], int n, int target){
//     int st = 0;
//     int end = n-1;
//     int mid = end + (st - end)/2;
    
//     while(st < end){
//         if(target > arr[mid]){
//             st = mid +1;
//         }
//         else if(target < arr[mid]){
//             end = mid -1;
//         }
//         else{
//             return mid;
//         }
//     }


// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;
//     int target = 3;
//     int result = binarysearch(arr,n,target);
//     cout<< "The target is :"<< result << endl;
//     return 0;
// }

