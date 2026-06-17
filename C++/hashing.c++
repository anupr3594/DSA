// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     unordered_map<int, string> um = {{1,"anup"}, {3,"adarsh"}, {4, "manjit"}};
//     for(auto i : um){
//         cout<< i.first << " :" << i.second << endl;
//         return  0;
//     }

// }

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     unordered_map<int, string> um;
//     um[1] = "Geeks";
//     um.insert({2, "for"});
//     um.insert({3, "c++"});

//     for(auto i : um)
//         cout<< i.first << ": " << i.second << endl;
//         return  0;
    
    

// }
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     unordered_map<int, string>um;
//     um[1] = "map";

//     um.insert({2, "for"});
//     um.insert({3, "anup"});
//     for(auto  x: um){
//         cout<< x.first << ": " << x
//         .second << endl;
//     }
//     return  0;
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<int, string> um = {{1, "anup"} ,{2,"akash"}, {3,"adarsh"}};
    cout<< um[1] << endl;
    cout<< um.at(2);
    for(auto i : um){
        cout<< i.first << ": " <<i.second << endl;
    }
    return  0;
}
