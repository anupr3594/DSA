#include<iostream>

using namespace std;

int printfibnoaaci(int n){

   if(n <=0){

    return 0;

} 
else if(n==1){
    return 1;
}
return  printfibnoaaci(n-1) + printfibnoaaci(n-2);
}




int main(){
    printfibnoaaci(5);

    return 0;
}