#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int> vec;
     
    for(int val:vec){
        cout<< val;
    }
    vec.push_back(25);
    vec.push_back(26);

    return 0;


}