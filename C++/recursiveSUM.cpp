#include<iostream>
using namespace std;
void sumx(int i , int sum){
    if(i <1){
        cout<< sum ;
        return;
    }
    sumx(i-1 ,sum + i);


}
int main(){
    int n ;
    cin >> n;
    sumx(n , 0);

}






#include<iostream>
using namespace std;
int sumx(int n){
    if(n == 0)
    return 0;

    return n + sumx(n-1);
}
int main(){
    int n; 
    cin >> n;
    int s = sumx(n);
    cout<< s << endl;

}