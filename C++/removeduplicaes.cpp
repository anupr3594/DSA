// #include<iostream>
// using namespace std;
// int remove(int arr[], int n){
//     int i = 0;
//     for(int j = 0; j<n; j++){
//         if(arr[j] != arr[i]){
//             arr[i+1] = arr[j];
//             i++;
//         }
//     }
//     return i+1;
// }
// int main(){
//     int arr[]={1,1,2,2,3,3,3};
//     int n = 7;
//     int result = remove(arr,n);
//     cout<< result << endl;
//     return  0;
// }

#include<iostream>
using namespace std;
int fibnoaaci(int n){
    if(n <= 1){
        return n;
    }
    int last = fibnoaaci(n-1);
    int plast = fibnoaaci(n-2);

    return plast + last;
}
int main(){
    int n ;
    cin >> n;
    int result = fibnoaaci(n);
    cout<< result << endl;
    return  0;
}