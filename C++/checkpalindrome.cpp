// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cin >> n; 
//     int revnum = 0;
//     int dup = n;

//     while(n > 0){
//         int ld = n % 10;
//         revnum= (revnum * 10) + ld;
//         n = n /10;

//     }
//     if(revnum == dup) cout<< "true";
//     else cout << "false";

   
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//      cin >> n;
//      int rev  = 0;
//      while(n > 0){
//         int ld =  n % 10;
//         rev = (rev * 10) + ld;
//         n = n / 10;

//      }
//      cout<< rev << endl;
//      return  0;
// }

// #include<iostream>
// #include<cmath>
// using namespace std;
// int countdigits(int n){
//     int cnt = (int)(log10(n)+1);
//     return cnt;
// }
// int main(){
//     int n;
//     cin >> n;
//     int digits = countdigits(n);
//     cout<< digits << endl;
//     return  0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>> n;
//     int rev = 0;
//     int dup = n;
//     while(n > 0){
//         int ld = n %10;
//         int rev = (rev * 10) + ld;
//         n = n/10;

//     }
//     if(rev == dup){
//         cout<< true;
//     }
//     else{
//         cout<< false;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int missing(int arr[],int n){
    int sum = (n * n+1)/2;
    int sum2 = 0;
    for(int i = 0; i<n; i++){
        sum2 +=arr[i];
    }
    return sum- sum2;
}
int main(){
    int arr[]={1,2,4,5};
    int n =
}


