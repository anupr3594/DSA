// #include<iostream>
// #include<vector>
// using namespace std;
// // int main(){
    // vector<int> vec={1,2,3,4};

    // for(int  val : vec){
    //     cout<< val << endl;
//     // }
//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec= {'a','b','c','d'};

//     for(char val : vec){
//         cout <<  val << endl;

//     }
//     return 0;
    
// }

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    cout<< "size is :"<< vec.size()<< endl;
     vec.push_back(45);
     vec.push_back(34);
     vec.push_back(56);
     vec.front();
     vec.back();
     cout<< "size is :"<< vec.size()<< endl;

     for(int val : vec){
        cout<< val << endl;

     }
     return 0;
}