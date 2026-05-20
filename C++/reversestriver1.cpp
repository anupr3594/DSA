#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;


int main(){
    int n;
     cin >> n;
     int rev = 0;
     while(n > 0){
        int digits = n % 10;
        
        rev = (rev *10)+ digits;
        
        n = n /10;

     }
     cout<< rev;

}