#include<iostream>
#include<cmath>
using namespace std;
void printdividers(int n){
    for(int i = 1; i<=n; i++){
        if(n%i==0){
            cout<< i << " ";
        }
    }
}
int main(){
    int n; 
    cin >> n;
    printdividers(n);
    return  0;


}