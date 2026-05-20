/*#include<iostream> 

 using namespace std;
   
 void printhello(){

    cout<< "hello\n";
 }
  
 int main(){
    printhello();
    printhello();



    return 0;
    
 }

 // sum of 2 numbeers // and find the min number;

 #include<iostream>

 using namespace std;
  
 int sum(int a,int b){
    int s=a +b;
    return s;
 }
   int minoftwo(int a,int b){
     
    if(a<b){
        return a;
    }
    else {
        return b;
    }
   }
 int main() {

    cout<< "min ="<< minoftwo(5,3)<< endl;

    return 0;

 }*/
  #include<iostream>
  using namespace std;
 
  int sumn(int n){
    int sum =0;
    for(int i=1; i<=n; i++){

        sum += i;

    }
    return sum;
    

  }
  int main(){

    cout<<sumn(7)<< endl;

    return 0;
  }
  // find the n factorial of any number;

