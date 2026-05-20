#include<bits/stdc++.h>
using namespace std;
int binary2decimal(string n){
    int len = n.length();
    int p2 = 1;
    int num = 0;
    for(int i = len - 1; i>=0; i--){
        if(n[i] == '1'){
            num = num + p2;
            p2 = p2 * 2;
        }
    }
    return num;

}
int main(){
 string n = "1101";
 cout<< binary2decimal(n) << " ";
 return 0;
}