// #include<iostream>
// using namespace std;
// int linearsearch(int arr[], int size,int target){
//     for(int i = 0; i<size; i++){
//         if (arr[i]== target){
//             cout<< i;

//         }
//     }
// }
//     int main(){
//         int arr[]={1,2,3,4,5};
//         int size = 5;
//         int target = 3;

//         linearsearch(arr, size , target);
//         return 0;

// }
// #include<iostream>
// #include<vector>
// using namespace std;

// int binarysearch(vector<int>arr, int  target ){
//     int st = 0, end = arr.size()-1;
//     while(st <= end){
//         int mid = st + (end -st)/2;
//         if(target > arr[mid]){
//             st = mid +1;
//         }
//         else if(target  < arr[mid]){
//             end = mid -1;

//         }
//         else{
//             return mid;
//         }
//     }
// }
// int main(){
//     vector<int> arr ={3,2,4,5,6};
//     int target = 4;
//     cout<< binarysearch(arr , target);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int sumx(int a , int b ){
//     int sum = a +b;

// }
// int main(){
//     int a =10;
//     int b = 20;
//     cout<< "sum is "<< sumx(a,b)<< endl;
//     return 0;

// }

// #include<iostream>
// using namespace std;
// int main(){
//     int x,y;
//     cin >> x >> y ;
//     if(x>0 && y > 0){
//         cout<< "first quardant"<< endl;

//     }
//     else if(x  < 0 && y > 0){
//         cout<< "second quardat"<< endl;
//     }
//     else if(x<0 && y <0){
//         cout<< "third quardant"<< endl;
//     }
//     else if(x >0 && y < 0){
//         cout<< "fourth quardant"<< endl;
//     }
//     else if(x ==0 && y == 0){

//         cout<< "orgin";
//     }
//     else if(x  > 0 && x  < 0 || y == 0){
//         cout<< "x - axis"<< endl;
//     }
    
//     return  0;

// // }
// #include<iostream>
// using namespace std;

// void bubblesort(int arr[], int n){
//     for(int i = 0; i<n-1; i++){
//         for(int j = 0; j<=n-i-1;j++){
//             if(arr[j] > arr[j+1]){
//                 int temp = arr[j+1];
//                 arr[j+1] = arr[j];
//                 arr[j] = temp ;

//             }
//         }
//     }
// }
// void pritf(int arr[], int n){
//     for(int i = 0; i<=n;i++){
//         cout<< arr[i] << " ";
//     }
// }
// int main(){
//     int arr[] = {2,1,4,1,5};
//     int n = sizeof(arr)/sizeof(int);

//     bubblesort(arr,n);
//     pritf(arr,n);
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int  n;
//     cin >> n;
//     int rev = 0;
//     int dup = n;
//     while(n>0){
//         int ld = n %10;
//          rev = (rev * 10) + ld;
//         n = n /10;
//     }
//     if(rev == dup){
//         cout<< "true" << endl;
//     }else{
//         cout<< "false" ;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int factorial(int n){
    int fact = 1;
    for(int i =2; i<=n; i++){
        fact *= i;
    }
    return fact;
}
int main(){
    int n;
    cin >> n;
    int result = factorial(n);
    cout<< "the factorial is :" << result << endl;
    return 0;
}