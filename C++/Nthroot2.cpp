// #include<iostream>
// using namespace std;
// int squareroot(int n){
//     int ans = 0;
//     for(int i = 1; i<n; i++){
//         if((int) i* i <= n){
//             ans = i;

//         }
//         else{
//             break;
//         }
//     }
//     return ans;
// }
// int main(){
//     int n;
//     cin >> n;
//     int k = squareroot(n);
//     cout<< k << endl;
//     return 0;
// }

#include<iostream>
using namespace std;
int squareroot(int n){
    if (n < 2) return n;
    
    int low = 1,  high = n /2, ans = 0;
    while(low <= high){
        int mid = (low + high) /2;
        if(mid * mid  <= n){
            ans = mid;
            low = mid +1;

        }else{
            high = mid -1;
        }
    }
    return ans;
}
int main(){
    int n;
    cin >> n;
    int k = squareroot(n);
    cout<< k << endl;
    return 0;
}
