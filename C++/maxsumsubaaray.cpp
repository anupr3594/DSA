// #include<iostream>
// #include<limits.h>

// using namespace std;
// int main(){
//     int arr[]= {1,2,3,4,5};
//     int n = 5;
//  int maxSum = INT_MIN;
//  for(int st = 0; st < n; st++){
//     int cursum = 0;
//     for(int end = st; end < n; end++){
//         cursum += arr[end];
//         maxSum = max(cursum , maxSum);

//     }
//  }
//  cout<<  "sum is :"<< maxSum;
//   return 0;

// }
// #include<iostream>
// using namespace std;
// int revesrarray(int arr[], int n){
//     int st = 0;
//     int end = n-1;
//     while(st < end){
//         swap(arr[st],arr[end]);
//         st++;
//         end--;
//     }
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;

//     revesrarray(arr,n);

//     for(int i = 0; i<n; i++){
//         cout<< arr[i]<< " ";


//     }
//     return 0;
    
// } 

// #include<iostream>
// #include<limits.h>

// using namespace std;

// int main(){

//     int arr[]={1,2,3,4,5};
//     int n = 5;
//      int maxsum = INT_MIN;
//      for(int st = 0; st < n; st++){
//          int cursum =0;
//          for(int end = st; end < n; end++){
//                 cursum += arr[end];
//                 maxsum = max(cursum, maxsum);

//          }
//      }
//      cout<< "max sum is :"<< maxsum<< endl ;
//      return 0;
// }

#include<iostream>
using namespace std;
int reversearray(int arr[], int n){
    int st =0;
    int  end = n-1;
    while(st < end){
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
}
int main(){
    int arr[]={1,2,3,4,5};
    int n = 5;
    reversearray(arr,n);
    for(int i = 0; i<n; i++){
        cout<< arr[i];
    }
}
