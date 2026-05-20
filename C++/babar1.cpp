// #include<iostream>
// using namespace std;
// int main(){
//     int a,b,c;
//     cin >> a; 
//     cin >> b;
//     cin >> c;

//     if(a > b){
//         cout<< "a is greater";
//     }else if(b > a){
//         cout<< "b is greater";
//     }
//     else {
//         cout<< "c is greater";

//     }
//     return 0;
// }
 
// #include<iostream>
// using namespace std;
// int main(){
//     int n; 
//     cin >> n;

//     cout<< " value of  n is :"<< n << endl;
//     return 0;
// }

// CHECK POSITIVE NUMBER;
 
// int main(){
//     int  a;
//     cin >> a;

//     if(a > 0){
//         cout<< " a is positive "<< endl;

//     }
//     else{
//      cout<<" a is negative"<< endl;


//     }
//      return  0; 
// }

//  int main(){
//     int a , b;
//     cin >> a >> b;

//     cout<< "value of a : "<< a  << endl;
//     cout<< "value of b :"<< b << endl;
//     return 0;
//  }

// int main(){
//     int n;
//     cin >> n;

//     if(n > 0){
//     cout<< "it is positive "<< endl;

//     }
//     else if(n == 0){

//         cout<< " the number is zero ";
//     }else {
//         cout<< "n is negative"<< endl;
//     }
//     return 0;
//     }

// int main(){
//     int age;
//     cin >> age;

//     if( age  >= 15 ){
//         cout<< "it is a young boy"<< endl;
//         cout<< "it is a handsome boy"<< endl;
//     }
//     else if (age <= 15){
//         cout<< "it is child "<< endl;
//         cout<< "it is not young"<< endl;
//     }
//     else {
//         cout<< "it is a baby";

//     }
//     return 0;

// }

//  int main(){
//     char ch; 
//     cin>> ch;

//     if( ch < 'z'){
//        cout<< "it is lower case: "<< endl;

//     }
//     else if(ch >='Z'){
//         cout<< "it is upper case:"<< endl;
//     }
//     else{
//         cout<< "it is a numeric number "<< endl;

//     }
//     return 0;

//  }
// int n ; 
// cin >> n;

// int i = 2;
// int sum = 0;
// //  for(int i = 0; i<=n ; i++){
// //     cout<< i << endl;
//  while(i<=n){
//     if(i % 2 ==0){

//         sum = sum + i;
//         i++;
//     }
// }
// cout << sum << endl;
 
//  return 0;
// }

// int n ;
// cin >> n; 

// int i = 2;
// while(i<n){
//     if(n % i == 0){
//         cout<< " not prime for :"<< i << endl;
//        }
//        else{
//         cout<< " prime for :"<<i<< endl;

//        }
//        i = i+1;
//     }
//        return 0;
// }


#include<iostream>
using namespace std;
// int main(){
//     int n = 4;
//     for(int i = 1; i<=n; i++){
//         for(int j = 1; j<=n; j++){
//             cout << "*"<<" ";


//         }
//         cout<< endl;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int n =4;
    int num = 1;
    for(int i = 1; i<= n; i++){
        for(int j = 1; j<=n; j++){
            cout<<num<< " ";
            num++;
        }
        cout<< endl;
        
    }
    return 0;
}