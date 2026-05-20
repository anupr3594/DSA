#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

bool isArmstrong(int num){

    int k = to_string(num).length();

    int sum = 0;
    int n =  num;
    while(n > 0){
        int ld =  n %10;
        sum += pow(ld, k);
        n =  n /10;

    }
    return sum == num?true:false;

}
int main(){
    int number ;
    cin >> number;

    if(isArmstrong(number)){
        cout<< number << "is an armstrong number"<< endl;

    }
    else {
        cout<< number << "is an not armstrong number "<< endl;
    }
    return  0;
}