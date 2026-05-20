#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;
    cout<<"size is :"<< vec.size()<< endl;
    vec.push_back(26);
    cout<< "after push back :"<<vec.size()<< endl;

    for(int val:vec){
        cout<< val<< endl;
    }
    return 0;
}
