

#include<iostream>
 
using namespace std;

int main(){
   /* int a;

    cin>> a;

    //cout<<"value of n is:"<< a<< endl;
    if(a>0){

        cout<< "a is positive number "<< endl;

    }
    else {
        cout<<"a is negative number"<<endl;
    }



     int a=9;
     if(a==9){

        cout<<"niney";
     }
     if(a>0){

        cout<< "a is positive number";

     }
     else{

        cout<< "a is negative number";
     }

     cout<< endl;*/

      char ch;
      
      if(ch<'a'  && ch>'z'){

        cout<< "this is lower case";

      }
      else if(ch>'A'&& ch<'Z'){

        cout<<"this is upper case";
      }
      else if(ch<0 && ch> 9){

        cout<< "this is a number";
      }
      
      
      cout<< endl;
     

    return 0;
    

}