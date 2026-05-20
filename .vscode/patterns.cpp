/*#include<iostream>
 using namespace std;
  int main(){
    int n=4;
    for(int i=1; i<=n; i++){ //  outer loop 

        for(int j=1; j<=n; j++){// inner loop

            cout<< j<< "";
        }
        cout<< endl;
    }
  }
   
   // star patterning 
    
#include<iostream>
  using namespace std;
   int main(){
    int n=4;
     
     for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){

            cout<<"*"<<"";

        }
        cout<< endl;
     }
   }


  #include<iostream>
   using namespace std;
   int main(){
    int n=4;
    for(int i=0;i<n;i++){
        char ch='A';
        for(int j=0; j<n; j++){
            cout<<ch;
            ch=ch+1;
        }
        cout<< endl;
    }
    return 0;

   }

  #include<iostream>
  using namespace std;
   int main(){
    int n=3;
    int num =1;
    for(int i=0; i<n; i++){

        for(int j=0; j<n; j++) {
             
             cout<< num<<"";
              num++;
        }
        cout<< endl;
           
            
           }
           return 0;

           output is
           // 1 2 3
              4 5 6
              7 8 9
   }
  #include<iostream>
  using namespace std;
  int main(){
    int n=3;

     for(int i =0;i<n; i++){
        char ch='A';
        for(int j =0;j<n;j++){
            cout<<ch<<"";
            ch=ch+1;
        }
        cout<< endl;
     }
     return 0;
  } 


   #include<iostream>
    using namespace std;
    int main(){
     char ch='A';
      for(int i =0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<< ch<<"";
            ch++;
        }
        cout<<endl;

      }
      return 0;

    }



     // now print the number in square pattern;
     #include<iostream>
      using namespace std;
      int main(){
        int n=3;
        int num=1;
        
        for(int i =0; i<3; i++){
            for(int j=0; j<3; j++){
                cout<< num<<"";
                num++;
            }

            cout<< endl;
        }
        return 0;
      }

      #include<iostream>

      using namespace std;
      int main(){
        int n=5;
    
        for(int i=1;i<5; i++){
            for(int j=1; j<5;j++){
                cout<<j<<"";

            }
            cout<< endl;

        }
        return 0;
      }





      #include<iostream>

      using namespace std;

      int main(){
        int n =4;
        for(int i=1;i<=4;i++){
            char ch='A';          
          for(int j=1;j<4;j++){

        cout<<ch<<"";
           ch=ch+1;
            }
            cout<<endl;
        }
        return 0;

      }


     // TRIANGLE  PATTERN;

#include<iostream>

using namespace std;

int main(){
    int n=4;
     
    for(int i =0; i<4; i++){
        
        for(int j=0;j<i+1;j++){
          cout<<(i+1);
           
        }
        cout<< endl;
    }
    return 0;*/


#include<iostream>
using namespace std;

int main(){
  int n = 4;
  char ch = 'A';
  
  for(int i = 0; i < n; i++){
    for(int j = 0; j < i+1; j++){
      cout<<ch;
    }
    ch++;
    cout<<endl;
  }

  return 0;
}
        
      
      



     



  