// #include<iostream>
// using namespace std;
// int main(){
//     char str[]={'a', 'v','c','\0'};
//     cout<< str << endl;
//     return 0;
// }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char str []= {"hello"};
//     cout<< strlen(str)<< endl;
//     return 0;
// }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int  main(){
//     char str []= {"nishu"};
//     cout<< str[3]<< endl;
//         return 0;


// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char str[14];
//     cout<< "enter the char arr :";
//     cin.getline(str,14);

//     cout<< "output = : "<< str << endl;
//     return 0;

//  }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char str []="hello anup";
//     int len =0;
//     for(int i =0; i <str[i]!='\0'; i++ ){ // no output in this code;
//         len++;
//     }
//     cout<< "length of string "<< endl;
//     return 0;

// }


//REVISION;  


// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     char str[]= {'a','b','c','d','\0'};

//     cout<< str[1]<< endl;
//     cout<< str<< endl;


//     return 0;

// }
// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char str[]= "anup";
//     cout<< strlen(str)<< endl;
//     cout<< str[3]<< endl;
//     return 0;

// }
// 


// 

// #include<iostream>
// #include<string.h>

// using namespace std;
// int main(){

//   char arr[100];

//   cin.getline(arr,20,'#');

//   cout<< "output is :" << arr<< endl;
//   return  0;

// }
  

// #include<iostream>
// using namespace std;

// int main(){
//   int len= 0;
//   char arr[100]="apna";
//   for(int i  =0; i<arr[i] != 0; i++){
//     len++;
//      cout<< "legth is"<< len << endl;
 
// }
// return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//   string str = "anup";
//   cout<< str << endl;

//   string str1 = "hello";
//   cout<< str1 << endl;

//   //  string str3 = str  + str1;
//   //  cout<< str3<< endl;
//   // cout<< (str == str1) << endl;
//   cout<< (str <= str1)<< endl;


//   return  0;

// }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     string ch = "anup";
//     cout<< ch.length() << endl;
//     return 0;
  

// }
#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;
int main(){
  string ch = "anup";
   reverse(ch.begin(),ch.end());
   cout<< ch ;
   return  0;
}


