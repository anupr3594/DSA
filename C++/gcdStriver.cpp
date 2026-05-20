// #include<iostream>
// using namespace std;
// int gcd(int a, int b){
//     while(a > 0 && b > 0){
//         if(a > b) a = a %b;
//         else b= b%a;
//     }
//     if(a==0) return b;
//     return a;
// }
// int main(){
//     int a=15;
//     int b =20;
//   cout<<gcd(a,b) << endl;

// }

// #include<iostream>
// using namespace std;
// void sumx(int a, int b){
//     int sum = 0;
//     sum =  a+b;

//     cout<< sum << endl;

// }
// int main(){
//     int a,b;
//     cin >> a >> b;
//     sumx(a,b);
//     return 0;
 

// }

#include<iostream>
#include<vector>

using namespace std;
int rearrange(vector<int>& arr){
    int n = arr.size();
    vector<int> ans(n,0);
    int pos = 0;
    int neg =1;
    for(int i = 0; i<n;i++){
        if(arr[i] < 0){
            ans[neg] = arr[i];
            neg+=2;
        }
        else{
            ans[pos] = arr[i];
            pos+=2;
        }
        
    }
    return ans;
}