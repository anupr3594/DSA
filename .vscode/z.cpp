/*#include<iostream>
using namespace std;

int maxSumArray(int *arr, int size) {
    int maxSum = 0, minSum = 0;
    for (int i = 0; i < size; i++) {
        minSum += arr[i];

        if(minSum < 0){
            minSum = 0;
        }

        if(minSum > maxSum){
            maxSum = minSum;
        }
    }
    return maxSum;
}

int main(){
    int arr[] = { 3,-4,5,4,-1,7,-8};
    int size = sizeof(arr)/sizeof(int);
    int ans = maxSumArray(arr, size);
    cout<<"Max Sum Array: "<<ans<<endl;
    return 0;
}*/

#include<iostream>
using namespace std;
int main(){
    
    int arr[]={1, 2, 3, 4, 5};
    int size = sizeof(arr)/sizeof(int);
    int maxsum =  arr[0];

    for(int st = 0; st<size; st++){
        int currsum = 0;
        for(int end = st; end<size; end++){
            currsum += arr[end];
            maxsum = max(currsum,maxsum);

        }
    }
    cout<<"maximium of subarray is: "<< maxsum<< endl;
    
    return 0;
    
}
