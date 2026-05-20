// #include<stdio.h>
// int linearsearch(int arr[],int  sz , int target){
//     for(int i =0; i<=sz; i++){
//         if(arr[i]== target){
//             return i;
//         }
//     }
// }
// int main(){
//     int arr[]={3,4,5,6,7};
//     int sz = 5;
//     int target = 5;
//     int result = linearsearch(arr,sz,target);
     
//     printf("result is : %d",result);
//     return 0;
// }
#include<stdio.h>

int binarysearch(int arr[],int sz, int target){
    int st = 0, end = sz -1;
    while(st >end){
        int mid = st +(end - st)/2;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] > target){
            st = mid +1;
        }
        else if(arr[mid] < target){
            end = mid -1;
        }
       
        }
    }

int main(){
    int arr[]={2,3,4,5,6};
    int sz =5;
    int target = 4;
    int result = binarysearch(arr, sz,target);
    printf("result is : %d",result);

    return 0;

}