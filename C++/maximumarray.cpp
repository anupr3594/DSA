#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,-3,4,5};
    int n =  5;
    int maxsum =  arr[0];
    for(int st = 0; st<n; st++){
         int cursum =  0;
         for(int end = st; end<n ; end++){
            cursum += arr[end];
             maxsum =  max(cursum, maxsum);

         }


    }
    cout<< "maximum sum is :"<< maxsum;
    return 0;
}
