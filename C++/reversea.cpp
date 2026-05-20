// #include<iostream>
// using namespace std;
// #include<algorithm>
// #include<string.h>
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n  = sizeof(arr) / sizeof(arr[0]);
//     reverse(arr,arr + n);
//     for(int i = 0; i<n; ++i){
//         cout<< arr[i] << " ";
//     }
//     cout<< endl;
//     return 0;
// // }
// int main(){
//     string s1 = "anup";
//   string s2 = "manjeet";
//    string s3 = s1 + s2;
//    cout<< s3 << endl;
//    return  0;
// // }
// int main(){

//   string s1 = "Anup";
//   cout<< s1.length()<< endl;
// //   return 0;
// // }
// #include<iostream>
// using namespace std;
// #include <vector>

// int largest(vector<int> & arr){
//   int max = arr[0];

//   for(int i =1; i<arr.size(); i++){
//     if(arr[i] > max){
//       max = arr[i];
//     }
//   }
//   return max;
// }
// int main(){
//   vector<int> arr = {1,2,3,4,5,6};
//   int n =6;
//   cout<< largest(arr);
//   return 0;

// }
// #include<iostream>
// using namespace std;
// #include<vector>
// #include<algorithm>
// int lar(vector<int> &arr){
//   return *max_element(arr.begin(),arr.end());

// }
// int main(){
//   vector<int> arr= {1,2,3,4,6};
//   cout<< lar(arr);
//   return 0;
// }

// #include<iostream>
// using namespace std;
// #include<vector>
// #include<algorithm>

//  int lar(vector<int> &arr){
//     return max*_elements(arr.begin(), arr.end());
//  }

//  int main(){
// vector<int> arr ={1,2,3,4,5};

// return  0;
//  }
// #include<iostream>
// using namespace std;
// #include<algorithm>

// int larg(int arr[], int n){
//    int max = arr[0];
//    for(int i = 0; i<n; i++){
//       if(max < arr[i]){
//          max = arr[i];
//                }
//    }
//    return max;


// }
// int main(){
//    int arr[] ={1,2,3,4,5};
//    int n = 5;
//    int result = larg(arr,n);
//    cout<< result << " ";
//    return 0;

// }

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int largest(vector<int>&arr){
//    sort(arr.begin(), arr.end());
//   return arr[arr.size()-1];

// }
// int main(){
// vector<int> arr={1,2,3,4,5};
//   cout<< largest(arr);
//   return 0;

// }

// #include<iostream>
// using namespace std;
// bool issorted(int arr[], int n){
//    for(int i = 0; i<n; i++){
//       for(int j = i+1; j<n; j++){
//          if(arr[j] < arr[i])
//          return false;
//       }
//    }
//    return true;

// }
// int main(){
//    int arr[]={1,2,3,4,5};
//    int n = 5;

//     bool ans = issorted(arr,n);

//    if(ans) cout<< "True"<< endl;
//    else cout << "False" << endl;
// return 0;
// }

// #include<iostream>
// using namespace std;
// int count = 0;
// void print(){
//    if(count == 4) return;
//    cout<< count << endl;
//    count++;
//    print();
// }
// int main(){
//    print();

// }
// #include<iostream>
// using namespace std;
// int main(){
//    int n;
//    cin >> n;
//    for(int i =0; i<n; i++){
//       cout<< i << endl;
//    }
//    return 0;
// }
#include<iostream>
using namespace std;
int main(){
   int ch = 'A';
   cout<< ch << endl;
   return 0;

}