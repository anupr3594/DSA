#include <stdio.h>
 int countmultiple(int arr[],int n);
  int main(){
    int arr[]={1 ,2 ,3 , 4 ,5 ,6};
      printf("%d",countmultiple(arr, 6));
      return 0;

  }
  int countmultiple(int arr[], int n){
    
    int  multiple =0;
    for(int i=0; i<n; i++){
        if(arr[i] % 2 ==0){
            if(arr[i] =n * i){
                if(i == 3){

                }
            }
          multiple++;  

        }
    }return multiple;
  }  