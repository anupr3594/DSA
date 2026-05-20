
#include<iostream>
using namespace std;

void changearr(int arr[], int size){
    
    for(int  i= 0; i< size; i++){
        arr[i]=2*arr[i];

    }
}

int main(){
    int arr[]={1 ,2 , 3, 4, 5};
    int sum=0;
    changearr(arr,5);
    for(int i=0; i< 5; i++){
        sum = sum+=arr[i];

        cout<< arr[i]<< " ";
    }
    cout<<"sum is :"<< sum<< endl;
    return 0;

}
