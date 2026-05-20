#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    map<string,int> m;
    m["tv"]=50;
    m["phone"]=100;
    m["headphonne "]=300;

    m.insert({"camera",24});// this is use for inserting the element ;
    m.emplace("key",49); // both are same work;
    for(auto p: m){
        cout<< p.first <<  " "<< p.second << endl;
    }

    // count;

    // this is for how many laptop are here ;
    cout<<" count is :"<< m.count("phone")<< endl;
 
    // this is use for how much laptop are here ;

    cout<< "cout :"<< m["phone"]<< endl;
    
    return 0;

}