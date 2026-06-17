// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n = 5;
//     for(int i = 0; i<n; i++){
//         cout<< arr[i]<< " ";

//     }
//     cout<< endl;
// 
// }

// #include<iostream>
// #include<limits.h>

// using namespace std;
// int main(){
//     int nums[]={5,12,22,1,-15,24};
//     int n = sizeof(nums)/sizeof(int);
//     int smallest = INT_MAX;
//     for(int i = 0; i<n; i++){
//         if(nums[i] < smallest){
//             smallest = nums[i];
//         }
       
//     }
//     cout<< "smallest is :"<< smallest << endl;
//     return 0;

// }

// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
//     int nums[]={2,3,5,67,8};
//     int n = sizeof(nums)/sizeof(int);
    
//     int largest = INT_MIN;
//     for(int i = 0 ; i<n; i++){
//         if(nums[i] > largest){
//             largest =  nums[i];

//         }
//     }
//     cout<< "largest is :"<< largest;
//     return 0;
// }


// 

#include<iostream>
using namespace std;
int bubblesort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = i; j<n; j++){
            if(arr[i] == arr[j]){
                swap(arr[j], arr[i]);
            }
        }
        
    }

}
int main(){
    int arr[] ={5,4,3,2,1};
    int n = 5;
    int result = bubblesort(arr,n);
    cout<< result << " ";
    return 0;
}


