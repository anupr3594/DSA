#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec={1, 2, 3, 4};
    vec.push_back(10);
    vec.pop_back();
    cout<<vec.front()<<endl;
    for(int i : vec){
        cout<<i<<" ";
    }    
    return 0;
    
}
