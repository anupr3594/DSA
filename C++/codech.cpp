// #include<iostream>
//  using namespace std;
//  int linearsearch(int arr[], int sz, int target){
//     for(int i = 0; i<sz; i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//  }
//  int main(){
//     int arr[]={2,3,4,5,6};
//     int sz = 5;
//     int target = 5;
//     cout<< linearsearch(arr,sz,target)<< endl;
//     return 0;
//  }
// #include<iostream>
// using namespace std;

// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
// }
// int main(){
//     int n  =  5;
//     cout<<"factorial is :"<< factorial(5)<< endl;
//     return  0;
// }
// #include<iostream>
// using namespace std;


// int main(){
//  int n  = 8;
//  bool isprime = true;
//  for(int i = 2; i*i<=n; i++){
//     if(n%i==0){
//         isprime = false;
//         break;
//     }

//  }
//  if(isprime == true){
//     cout<<"prime  no/n";

//  }
//  else{
//     cout<< "non prime no";
//  }
//  return 0;
// }
// #include<iostream>
// using namespace std;
 
// int muls(int a , int b){
//     int mul = a*b;
//     return mul;
// }
// int main(){
//     cout<<muls(10,5)<< endl;
//     return  0;
// // }
// #include<iostream>
// using namespace std;

// int minimum(int a , int  b){
//     if(a<b){
//         return a;
//     }
//     else {
//         return b;
//     }
// }
// int main(){
//     cout<< "min :"<<minimum(5,10);
//     cout<< endl;
// // }
// #include<iostream>
// using namespace std;

// int sumx(int n ){
//     int sum = 0;
//     for(int  i =  1; i<=n; i++){
//         sum += i;

//         }
//         return sum;
// }
//     int main(){
//         cout<< "sum  is:"<< sumx(10)<< endl;
//         return  0;
//     }
// #include<iostream>
// using namespace std;
//  int factorial(int n){
//     int fact =  1;
//     for(int  i =  1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
//  }
//  int main(){
//     cout<< "fact is : "<< factorial(5)<< endl;
//     return 0;
//  }

 
// #include<iostream>
// using namespace std;
 
// int sum(int a, int b){
     
//     return a+b;

// }
// int main(){
//     int a = 10,b = 4;
//     cout<< "sum  is :"<< sum(a,b)<< endl;
//     return 0;
// }

#include<iostream>
using namespace std;

    int sumofdigits(int sum){
        int digits = 0;
        int num;
        int lastdigits = num % 10;
        num /= 10;
        digits += lastdigits;

    return digits;
    }

int main(){
    cout<< " sum is : "<< sumofdigits(243);
    cout<< endl;
    return 0;
}









































































































