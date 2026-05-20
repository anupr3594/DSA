#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int countdigits(int n){
    int cnt  = (int)(log10(n)+1);
     return cnt;
}
int main(){
    int n  = 33456;
    cout<< " N: "<< n << endl;
    int digits = countdigits(n);
    cout<< "number of digits :"<<  digits <<  endl;
    return 0;
}