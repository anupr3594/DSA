// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int arr[]={1,2,3,6,8};
//     int n =5;
//     for(int st = 0; st<n; st++){
//         for(int end = st; end<n; end++){
//             for (int i = st; i<=end; i++){
//                 cout<< arr[i];

//             }
//             cout<<" ";
//         }
//         cout<< endl;
//     }
    
//     return 0;
// }
// #include<iostream>


// using namespace std;

// int main(){
//     int arr[]={2,3,4,5,6,7};
//     int n = 7;

//     int maxsum = arr[0];
//         for(int st = 0; st<n; st++){
//         int cursum = 0;
//         for(int end= st; end<n; end++){
//             cursum += arr[end];
//             maxsum= max(cursum , maxsum);
//         }
//     }

//     cout<<"maxisum sum is:"<<maxsum<<endl;
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
    int arr[]={3,-4,5,4,-1,7,-8};
    int n = 7;
    int maxsum = arr[0];

    for(int i = 0; i<n; i++){
        int cursum =0;
        cursum += arr[i];
        maxsum = max(cursum , maxsum);
        if (cursum < 0){
            cursum = 0;

            cout<<arr[i];
        }
    
    }

    cout<<"maxsum is : "<< maxsum << endl;
    return 0;

}



 



