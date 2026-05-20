#include<iostream>
 
using namespace std;

  /*int sumx(int a , int b){

    int sum =  a +b;

    
  return sum;

 }

 int main(){
    int a= 10;
    int b=20;
    sumx(a,b);
    
    cout<<"sum is :"<< sumx(a,b)<< endl;

    return 0;
 }*/

//  int linearsearch(int arr[], int sz , int target){
//   for(int i =0; i<=sz; i++){
//     if(arr[i] ==  target){
//       return i;
//     }
//   }
//   return -1;
//  }
//  int main(){
//   int arr[]= {2,3,5,6,7};
//   int sz = 5;
//   int target = 5;

//   cout<< linearsearch(arr , sz , target);

//   return 0;
//  }

int binarysearch(int arr[], int target){
  int st = 0 , end = sizeof (arr) / sizeof(int) -1; 
    while(st >= end){
      int mid = st + (end -st)/2;
      if(arr[mid] > target){
        st =  mid +1;
      }
      else if(arr[mid] < target){
        end =  mid -1;
      }
      else {
        return mid;
      }
    }
}
int main(){
int arr[] ={2,3,4,5,6};
  int target = 4;
  int n =5;
  cout << binarysearch(arr ,target);
  return 0;

}