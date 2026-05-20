
 #include<iostream>
 #include<Limits.h>

 using namespace std;
  
 int main(){

    int nums[]={5,15,22,1,-15,24};

     int size=6;

     int smallest = INT_MAX;
      
     for(int i=0; i<size; i++){

        // logic= smallest = min(nums[i],smallest);

        if(nums[i] < smallest){

            smallest = nums[i];
        }
     }

     cout<< "smallest is:"<< smallest<< endl;

     return 0;




 }
