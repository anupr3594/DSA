
#include<iostream>
#include<vector>
using namespace std;
class solution{
    public:
    void sortarray(vector<int>&arr){
        int cnt0= 0, cnt1 = 0, cnt2 =0;
        for(int i = 0; i<arr.size(); i++){
            if(arr[i] == 0) cnt0++;
            else if(arr[i]==1) cnt1++;
            else 
            cnt2++;


        }
        for(int i =0; i<cnt0; i++){
            arr[i] = 0;
        }
        for(int i = cnt0; i<cnt0 + cnt1; i++){
            arr[i] = 1;
        }
        for(int i = cnt0+cnt1; i<arr.size(); i++){
            arr[i] = 2;
        }
     
    }
};
int main(){
    vector<int>arr ={0,1,0,2,1,2};
    solution obl;
    obl.sortarray(arr);
    for(int i = 0; i<arr.size(); i++){
        cout<< arr[i] << endl;
    }
   
    return 0;
}