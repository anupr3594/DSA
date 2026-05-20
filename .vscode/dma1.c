#include<stdio.h>
#include<stdlib.h>
 
 
 int main(){ 
float *ptr;
    ptr=(float*)malloc(5* sizeof(float));
    // now in this place  change datatype and give output; 
      
    ptr[0]=1;
    ptr[1]=3;
    ptr[2]=5;
    ptr[3]=7;
    ptr[4]=9;
    ptr[5]=11;

    for(int  i =0; i<5; i++){
        printf("%f\n",ptr[i]);
    }

     
     return 0;


 }