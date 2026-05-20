// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cin >> a >> b;
//     a = a + b;
//     b =  a- b;
//     a = a  - b;
//     cout<< "a is:"<<a << endl <<  "b is "<< b << endl;
//     return  0;
// }

#include<iostream>
using namespace std;
int main(){
    int a = 10;
    int b = 20;
    int temp = a;
    a = b;
    b = temp;
    cout<< "a is " << a << endl;
    cout<< "b is " << b << endl;
    return 0;
}