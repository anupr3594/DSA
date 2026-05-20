// #include<iostream>
// using namespace std;
// void printhello(){
//     cout<< "hello\n";
// }

// int main(){

//     printhello();
//     return 0;

// }

#include<iostream>
using namespace std;
 
//  int sumx(int a , int b){
//     int sum = a + b;
//     return sum;
//  }
//  int main(){

//     cout<< "sum is :"<< sumx(10,20)<<endl;
//     return 0;

// //  }
// int minimumx(int a , int b){
//     if(a < b){
//         return a;

//     }else {
//         return b;

//     }

// }
// int main(){
//     cout<< minimumx(3,5);
//     return 0;

// }

// int sumx(int n){
//     int sum = 0;
//     for(int i = 1; i<n; i++){
//         sum += i;
    
//     }
//     return sum ;
// }
//   int main(){
//     cout<< sumx(7)<< endl;
//     return 0;
//   }
// int factorial(int n){
//     int fact =1;
//     for(int i =1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;

// }
// int main(){
//     cout<< factorial(5)<< endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
//  int sumx(int n){
//     int sum = 0;
//     for(int i = 1; i<=n; i++){
//         sum += i;

//     }
//     return sum;
//  }
//  int main(){
//     cout<< sumx(10)<< endl;
//     cout<< sumx(4)<< endl;
//     return 0;
//  }

// #include<iostream>
// using namespace std;

// int sumx(int n){
//    int sum = 0;
//    for(int i = 1; i<=n; i++){
//       sum += i;

//    }
//    return sum;

// }
// int main(){
//    cout<< sumx(2)<< endl;
//    cout<< sumx(3)<< endl;
    
//    return 0;
// }

// int factorial(int n){
//    int fact = 1;
//    for(int i = 1;  i<=n; i++){
//         fact *= i;

//    }
//    return fact;
// }
// int main(){
//    cout<< factorial(4)<< endl;
//    return 0;
// }

// int sum (int a , int b ){
//    a = a + 20;
//    b = b + 24;
//    return a + b;

// }
// int main(){
//    int a = 5 , b = 4;
//    cout<< sum(a,b)<< endl;
//    cout<< a << endl;
//    cout<< b << endl;
   
//    return 0;
// }

// #include<iostream>
// using namespace std;
//  int dectobinary(int decnum){
//    int ans = 0;
//    int pow = 1;

//    while(decnum > 0){
//       int rem = decnum % 2;
        
//         decnum /= 2;

//         ans += (rem * pow );
//          pow *= 10;
//       }
//       return ans;
//  }
//  int main(){

//    cout<< dectobinary(34)<< endl;

//    return 0;
//  }

// #include<iostream>
// using namespace std;
// int sumx(int a,int b){
//   int sum = a * b;
//   return sum;
// }
// int main(){
//   int a,b;
//   cin >> a  >> b;

//   cout<< sumx(a,b) << endl;
//   return 0;
// }

#include<iostream>
using namespace std;
void insertion(int arr[] , int n){
    for(int i = 0; i<n-1; i++){
        for(int j = 0 ; j<n; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]= arr[j];

            }
        }
    }
}
int main(){
    int arr[]={1,2,6,3,1};
    int n = 5;
    
}