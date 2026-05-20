// #include<iostream>
// #include<vector>
// #include<map>
// using namespace std;
// int main(){
//     multimap<string,int> m;
//     m.emplace("tv",45);
//     m.emplace("tv",60);
//     m.emplace("tv",56);

//     //m.erase("tv");
//     // use for one value delete;
//     m.erase(m.find("tv"));

//     for(auto p:m){
//         cout<< p.first << " "<< p.second<< endl;
//     }
//     return 0;

// }

// unordered map ;

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;

    m.emplace("tv" ,100);
    m.emplace("phone" ,100);
    m.emplace("cell" ,100);

    for(auto p: m){
        cout<< p.first<< " "<< p.second<< endl;

     }
     return 0;
}

