// #include<iostream>
// using namespace std ;
// int main(){
//     int arr[]={1,3,4,5,6};
//     int n = 5;
//     for( int st = 0; st<n;st++){
//         for(int end = st ; end <n; end++){
//             for(int i = st ; i<=end;i++){
//                 cout<< arr[i];
//             }
//             cout<< " ";
//         }
//         return 0;
//     }
// }

// #include<iostream>
// #include<limits.h>

// using namespace std;
// int main(){
//     int n = 5;
//     int arr[]={1,2,3,4,5};
//     int maxsum = INT_MIN;

//     for(int st = 0; st < n; st++){
//         int cursum = 0;
//         for(int end = st; end < n; end++){
//             cursum +=arr[end];
//             maxsum = max(cursum,maxsum);

//         }
//     }
//     cout<< "maximum sum is :"<<maxsum << endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n =5;
//     int num =1;
//     for(int i = 1; i<=n; i++){
//         for(int j =1; j <= i; j++){
//             cout<< i;

//         }
//         cout<< endl;
        
//     }
// }

#include<iostream>
using namespace std;
int main(){
int n ;
cin>> n;
for(int i = 0; i<=n; i++){
    if(i%2 !=0){
        cout<< i << endl;
    }

}
return 0;
}
