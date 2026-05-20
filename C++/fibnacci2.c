#include<stdio.h>
int main(){
    int n;
    printf("enter the  number");
    scanf("%d",n);
    int fib[n];
    fib[1]=1;
    fib[0]=0;

    for(int i =0; i<n; i++){

      fib[i]=fib[i-1] + fib[i-2];  
       
    
    cout<< "fibonacci is"<< fib<< endl;
    

}