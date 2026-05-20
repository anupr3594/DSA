// #include<iostream>
// using namespace std;
// int main(){
//     int a  = 10;
//     cout<< "a :"<< &a<< endl;
//     return 0;
// }


// #include<iostream> 
// using namespace std;
// int main(){
//     float a = 10.0;
//     float*ptr = &a;
    
//     cout<< ptr << endl;
//     cout<< &a<< endl;
//     return 0; 
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int a = 10;
//     int *ptr = &a;
//     int ** preptr = &ptr;

//     cout<< &ptr<< endl;
//     cout<< preptr<< endl;

//     return 0;


// }
// #include<iostream>
// using namespace std;

// void changeA(int  *a){
//     *a = 20;
// }
// int main(){
//     int a = 10;
//     changeA(&a);

//     cout<< "inside main fun :"<< a<< endl;
//     return 0;

// }
// #include<iostream>
// using namespace std;
// void changeA(int &b){
//     b = 20;
// }
// int main(){
//     int a = 10;
//     changeA(a);
//     cout<< "inside the main :"<< a << endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int a = 10;
//     int *ptr = &a;

//     cout<< ptr<< endl;
//      ptr++;
//     cout<< ptr << endl;
//     return 0 ;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int a  = 10;
//     int *ptr = &a;

//     cout<< ptr << endl;
//     ptr = ptr + 2;
//     cout<< ptr << endl;
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]= {10,20,30,40};
//     int  *ptr = arr;

//     cout<< *(ptr + 1)<< endl;
//     cout<< *(ptr + 3)<< endl;
//     ptr++;
//     cout<< *ptr << endl;

//     return 0;

// }
// #include<iostream>
// using namespace std;

// int linearsearcch(int arr[] , int sz , int target){
//     for(int i = 0; i<sz; i++){
//         if(arr[i] == target){
//             return i;
//         }
//     }
//     return -1;
    
// }
// int main(){
//     int arr[]= {2,3,4,5,6,7};
//     int sz = 6;
//     int target = 4;
//     cout<< linearsearcch(arr , sz , target);

//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] ={1,2,3,4,5,6};
//     int n = 5;

//     for(int i = 0; i<n; i++){
//         cout<< arr[i] << endl;


//     }
//     cout<< arr[1] << endl;
//     return  0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[2][3]={1,2,3,4,5,5};
//     for(int i = 0; i<2; i++){
//         for(int j = 0; j<3; j++){
//             cout<< arr[i][j]<< " ";
//         }
//     }
//     return  0;
// }

#include<iostream>
using namespace std;
int main(){
    int a = 10;
    int x = a;
    cout<< x << endl;
    return 0;
}