// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr;
//     ptr = (int*)malloc(5 * sizeof(int));
//      ptr[0]= 1;
//      ptr[1]=2;
//      ptr[2]=4;
//      ptr[3]=6;
//      ptr[4]=8;
// for(int i =0; i<5; i++){
//     printf("%d",ptr[i]);
//     ptr++;
// }
// return 0;
// }

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     float *ptr;
//     ptr = (float*) calloc (5,sizeof(int));

//     for(int i =0; i<5; i++){  
//         printf("%f\n",ptr[i]);
//     }

//     return 0;
// }

#include<stdio.h>
#include<stdlib.h>
int binarysearch(int arr[],int target){
    int st = 0, end = sizeof(int)-1;
    while(st <= end){
        int mid = st -(end +st)/2;
        if(target > arr[mid]){
            int st = mid +1;
        }
        elseif(target < arr[mid]){
            int st = mid -1;

        }else{
            return mid;
        }
    }
}
int main(){
    int arr[]={1,2,3,4,5,6};
    int target = 4;
    binarysearch(arr,target);
    return 0;

}