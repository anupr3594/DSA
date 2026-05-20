/*#include<iostream>
 
using namespace std;

void printhello(){


    cout<< "hello\n";

}
 int main(){
    printhello();
    printhello();

    return 0;;
 }
 #include<iostream>
  
 using namespace std;

 int sumn(int a,int b){
    int sum=0;
    sum=a+b;
 }
 int main(){
    cout<< sumn(5,7)<< endl;
    return 0;
 }*/
 #include<iostream>
 using namespace std;

  int factorialn(int n){
    int fact = 1;
    for(int i=1; i<=n; i++){
      fact *= i;
    }
    return fact;
  }
  int main(){
    cout<< factorialn(5)<<endl;

    return 0;


  }
 