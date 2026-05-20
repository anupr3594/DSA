// #include<iostream>
// using namespace std;
// int main(){
//     int a;
//     int b;
//     cin >> a >> b;
//     a = a ^ b;
//     b = a ^ b;
//     a = a^ b;
//     cout<< "a is :" << a << endl;
//     cout<< "b is :" << b << endl;
    
//     return 0;
// }

// CHECK IF iTH BIT SET OR NOT

// #include<iostream>
// using namespace std;
// bool issetornot(int n, int bitindex){
//     return (n &(1 << bitindex)) != 0;
// }
// int main(){
//     int n = 5;
//     int bitindex = 0;
//     if(issetornot(n,bitindex)){
//         cout<< " the " << bitindex << "th bit " << n << endl;
    
//     }
//     else{
//         cout<< "the " << bitindex << "th bit of" << n << "is not set " << endl;

//     }
//     return 0;

// }


// #include<iostream>
// using namespace std;
// class Solution{
//     public:
//     bool issetornot(int i , int n){
//         return (n&(1 << i))!= 0;

//     }
// };
// int main(){
//     Solution sol;
//     int num = 10;
//     int bitindex = 1;
//     if(sol.issetornot(num, bitindex)){
//         cout<< "yes 2 is " << bitindex << "set of(1)" << num << endl;

//     }
//     else{
//         cout<< "no 2 is " << bitindex << "set of(0)" << num << endl;
//     }
//     return 0;
// }

//set ith bit 
#include<iostream>
using namespace std;
class Solution{
    public:
    int setithbit(int n, int i){
        return (n |(i << 2));
    }
};
int main(){
    Solution sol;
    int n = 9;
    int i = 2;
    if(sol.setithbit(n,i)){
        cout<< n << i << endl;
    }
    else{
        cout<< " no" << endl;

    }

    return 0;
}