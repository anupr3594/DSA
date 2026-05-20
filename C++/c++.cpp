// #include<iostream>
// using namespace std;
 
// int main(){
//   int arr[]={1,2,3,4,5};
//   int n =5;

//   for(int st =  0; st < n; st++){
//     for(int end = st; end < n; end++){
//         for(int i = st; i <= n ; i++){

//             cout<< arr[i];

//         }
//         cout<< " ";

//     }
//     cout<< endl;
//   }
//   return 0;

//     }
    
#include<iostream>
using namespace std;

int linearsearch(int arr[], int sz, int target){
  for(int i =0; i<sz; i++){
    if(arr[i] == target){
      return i;
    }
  }
  return -1;
}
int main(){
  int arr[] = {2,3,5,6,7};
  int sz = 5;
  int target = 5;
  linearsearch(arr, sz , target);
  return 0;
}
