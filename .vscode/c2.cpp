/*#include<iostream>

using namespace std;
int main(){
     int n=4;
    int num =1;
    for(int i=1; i<=n; i++){

        for(int j=1; j<=n; j++){

            cout<< j;
        }

        cout<< endl;
    }


 #include<iostream>
 using namespace std;

 void printhello(){
    cout<< "hello"<< endl;
 }
 int main(){
    printhello();
    printhello();

    

    return 0;
 }

 #include<iostream>
 using namespace std;
 int sumx(int a,int b){
    int s =a+b;

    return s;
 }
 int main(){
    cout<< "sum is :"<< sumx(4,5)<< endl;

    return 0;
 }

 #include<iostream>
 using namespace std;

 int minmumx(int a, int b){
    if(a>b){
        return a;

    }
    else {
        return b;
    }
 }
 int main(){
    cout<< "minimum is :"<< minmumx(5,3)<< endl;
    return 0;
 }*/
#include<iostream>
using namespace std;
 int sumdigit(int num){
    int digsum = 0;

    while( num > 0){
        int lastdigit = num % 10;
        num /= 10;
        digsum += lastdigit;

    }
    return digsum;
 }
 int main(){
    cout<< "sum of digits is :"<< sumdigit(23456)<< endl;
    return 0;
 }
  




