// #include<iostream>
// using namespace std;

// int main(){
//     int n=4;

//     for(int i=0; i<n; i++){

//         for(int j=0; j< i+n; j++){

//             cout<< (i+1);


//         }

//         cout << endl;
//     }
//     return 0;


// }
// #include<iostream>
// using namespace std;
// int main(){
//     int n = 10;
//     for(int i = 0; i<n; i++){
//         cout<< "yuraj and anup" << endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
    // cin >> a >> b;
    // if(a % 2 != 0 || b % 2!=0){
    //     cout<< "we are odd";
    // }
    // else{
    //     cout<< "this is simple ";
    // }
    // return  0;
//     int n;
//     cin >> n;
//     if(n % 2==0){
//         cout<< "even numbers";
//     }
//     else{
//         cout<< "odd numbers";
//     }
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i = 1; i<n; i++){
        for(int j = i; j<n; j++){
            cout<< "*" << " ";
        }
        cout << endl;
    }
    return  0;
}
