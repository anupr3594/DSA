#include<iostream>
 
using namespace std;
/*int main(){

    int n;
    cin>> n;
    
    int i=1;
    int sum=0;

    while(i<=n){

        if(n % 2== 0){

            sum =sum =+ i;

        }

        cout<< i<< " ";
        
        i = i+1;
        
    }

     cout<<"value of sum is :"<< sum<< endl;

return 0;

}*/
#include<iostream>

 using namespace std;
  
 int main(){

    int n;

    cin >> n;

    int i=2;

    while( i< n){

        if(n%i==0){

    
            cout<<" not prime for "<<  i<< endl;
        }
        else {

            cout<< "  prime for "<< i<< endl;
        }
        i= i+1;
         
    }
    return 0;
 }


