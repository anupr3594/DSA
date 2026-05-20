// #include<stdio.h>

// int linearsearch(int arr[], int sz,  int target){
//     for(int i = 0; i< sz; i++){
//         if(arr[i]== target){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){
//     int arr[]= {3,5,6,7,8,9};
//     int sz = 6;
//     int target = 9;
//     printf ("Found At: %d",linearsearch(arr,sz , target));

    
//     return 0;
    
// }
// #include<stdio.h>
  
// int binarysearch(int arr[] , int size, int target){
//     int st = 0;
//     int end = size - 1;  
//     while(st <= end){
//         int mid = st + (end - st)/2;
//         if(target > arr[mid]){
//             st = mid +1;
//         }else if(target < arr[mid]){
//             end = mid -1;
//         }
//         else {
//             return mid;
//         }
//       }
//       return -1;

// }
// int main(){
//     int arr1[] = {3,5,6,8,9};
//     int size = sizeof(arr1)/sizeof(int);
//     int target = 6;
//     printf("binary search is : %d",binarysearch(arr1,size, target));
//     return 0;

// }
// #include<stdio.h>
//  int binarysearch(int arr[], int size , int target){
//      int st =0;
//       int end = size -1;
//       while(st <= end){
//         int mid = st + (end - st);
//             if(target > arr[mid]){
//                 st = mid + 1;

//             }else if(target < arr[mid]){
//                 end = mid -1;
//             }
//             else {
//                 return mid;
//             }
//         }
//         return -1;
//       }
//       int main(){
//         int arr[]={1,3,4,6,7};
//         int size = sizeof(arr) / sizeof(int);
//         int target = 4;
//         printf("binarysearch is : %d",binarysearch(arr , size ,target));
//         return 0;
//       }

// #include<stdio.h>

// int main(){
//     int n = 5; 
//     int arr[] = {1,2,3,4,5};
    
//     for (int i = 0; i < n; i++) {
//         for (int j = i; j < n; j++) {
//             for (int k = j; k <= j; k++) {
//                 printf("%d", arr[k]);
//             }
//         }
//         printf("\n");
//     }
    

//     return 0;
// }
//  #include<stdio.h>
//  int main(){
//     int a =10 ,  b = 20;
//     printf("enter two operands :%d",(a+b));
//     return 0;
    
//  }
#include<stdio.h>
void swapx(int *a, int *b){
   int tem = *a;
     *a = *b;
      *b = tem;

}
void selectiossort(int arr[] , int n){
   for(int i =0; i<n-1; i++){
      int minindx = i;
      for(int j = j+1; j<n; j++){
         if(arr[i] < arr[minindx]){
            minindx = j;
         }
      }
      swap(arr[i], arr[minindx]);
      
   }
}
void printarray(int arr[], int n){
   for(int  i = 0; i<n; i++){
      printf("%d",arr[i]);
   }
   printf("\n");
}

int main(){
   int n = 5;
   int arr[]= {2,5,8,7,3};

     selectiossort(arr,n);
     printarray(arr , n);

     return 0;

}