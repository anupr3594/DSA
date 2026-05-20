#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main(){
    set<int> s;
    s.emplace(1);
    s.emplace(2);
    s.emplace(3);
    s.emplace(4);

    cout<< s.size()<< endl;

    for(int val : s){
        cout<< val << " ";

    }
    cout<< endl;
    return 0;
}