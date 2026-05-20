// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s = "anup kumar";
//    cout<< s << endl;
//    return  0;
// }

//ACCESING STRING 
// #include<iostream>
// using namespace std;
// int main(){
//     string s = "ANUP IS GOOD BOY";
//     cout<< "the first index: "<<  s[1] << endl;
//     cout<< "the second index: "<< s[2] << endl;
//     cout<< "the sixth index is : "<< s.at(6)<< endl;
//     return 0;
// }

//LENGTH OF STRING;

// #include<iostream>
// using namespace std;
// int main(){
//     string s = "hii";
//     cout<< s.length() << endl;
//     cout<< s.size() << endl;
//     return 0;
// }

//ADDING THE STRING 
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "anup";
    string s1 = "rai";
    string s3 = s + s1;
    cout<< s3 << " ";
    
    string s3 = s;
    s3.append(s1);
    cout<< s3 << endl;
    return 0;
 
}
    
