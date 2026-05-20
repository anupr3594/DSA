/*#include<stdio.h>
 
int factorial(int n){

    if(n==1){

        return 1;
    }
    return n* factorial(n-1);
}
 int main(){
    int num =10;

   printf("factorial is %d is %d",num, factorial(num));


  return 0;
  }*/
 /*#include<stdio.h>
  int factorial(int n){
     
     if(n==1){

        return 1;
     }
     return n * factorial(n-1);

  }
  int main(){

    int num  = 5;
    printf("factorial is %d is %d",num , factorial(num));
     
     return 0;
  }*/
  /*#include<stdio.h>
   int main(){
    int n;
    printf("enter n (n>2)");
    scanf("%d",&n);
     int fib[n];
     fib[0]=0;
     fib[1]=1;
      
      for(int i =2; i<n; i++){
         
     fib[i]= fib[i-1]+fib[i-2];

        printf(" %d",fib[i]);
         
         return 0;
      }
   }*/
  #include<stdio.h>
  void printarr(int arr[], int n);
  void reversearr(int arr[],int n);

   int main(){
    int arr[]={1,2,3,4,5};
    
     printarr (arr, 5);
    reversearr (arr,5);
      
      return 0;

   }

   void printarr(int arr[],int n){
     for(int i=0; i<n; i++){
        printf("%d",arr[i]);
     }
   }

 void reversearr(int arr[], int  n){
    for(int i =0; i<n/2; i++){
         
         int firstval=arr[i];
         int secondval=arr[n-i-1];
         arr[i]=secondval;
         arr[n-i-1]=firstval;
        

    }
 }
 