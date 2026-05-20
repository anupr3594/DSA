#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
    int nthroot(int n,int m){
        for(int i =1; i<=m; i++){
            int power = pow(i,n);
            if(power == m) return i;
            if(power >= m){
                break;

            }
        }

        return -1;
    }


};
int main(){
  Solution sol;
  int n,m;
  cin >> n >> m;
  cout<< "nth root is" << sol.nthroot(n,m) << endl;
  return 0;
}