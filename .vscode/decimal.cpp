#include<iostream>

using namespace std;

int dectobin(int decnum){
    int ans=0, pow=1;
    while(decnum > 0){

         int rem= decnum%2;

          decnum /= 2;
           
          ans += (rem * pow);
           pow *= 10;
    }
     return ans;


    }
    int main(){
        int decnum=50;

        // now you to print 2 to any number
        // using for loop;

        for(int i=1; i<+10; i++){

            cout<< dectobin(i)<< endl;
        }
        

       // cout<< dectobin(decnum)<< endl;

        return 0;
    }
