// #include<iostream>

// using namespace std;


// int main(){
//     int a=10; 
//     int b=20;
//     int temp;

//     temp=a;

//     b=a;

//     b=temp;

//     cout<< "%d %d"<<a,b;


//     return 0;


// }
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     int rev = 0;
//     while(n > 0){
//         int ld = n %10;
//         rev = (rev * 10) + ld;
//         n = n /10;


//     }
//     cout<< rev << endl;
//     return  0;


// }
// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin >> n;

//     int rev = 0;
//     int dup = n;

//     while(n > 0){
//         int ld = n % 10;
//         rev = (rev *10)+ ld;
//         n = n/10;
//     }
//     if(rev == dup) cout<<  "true";
//     else cout<< "false";

//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int rev = 0;
//     int dup = n;
//     while(n >0){
//         int ld = n %10;
//         rev = (rev*10)+ld;
//         n = n /10;
//     }
//     if(rev == dup)
//     cout<< "true";

//     else 
//     cout<< " false";

//     return 0;

// }

#include<iostream>
using namespace std ;
int main(){
    int n;
    cin >> n;
    int cnt = 0;
    for(int i =1; i*i<n; i++){
        if(n%i==0){
            cnt++;
        }
        if(n%i!=0){
            cnt++;

        }

    }
    if(cnt==2){
        cout<< "it is a prime no"<< endl;
    }
    else{
        cout<< "not prime" ;
    }
}


    
