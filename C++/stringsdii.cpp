// #include<iostream>
// using namespace std;
// int main(){
//     char arr[]={'a','b','c','d','/0'};
//     int n = sizeof(arr)/sizeof(char);
//     cout<< arr[0]<< endl;
//     for(int i=0; i<=n; i++){
//         cout<< arr[i]<< endl;

//     }
//     return 0;
// }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char arr[]="hello";
//     cout<< arr << endl;
//     cout<< strlen(arr)<< endl;
//     return 0;
// }

// #include<iostream>
// #include<string.h>

// using namespace std;
// int main(){
//     char arr[]= "anup";
//     cout<< arr[2]<< endl;
//     cout<< strlen(arr)<< endl;
//     return 0;
// 

// using namespace std;
// int main(){
//     char arr[100];
//     cout<< " enter the char array :";
//     // cin >> arr ;
//     cin.getline(arr ,100,'#');
//     cout<< "output is :"<< arr << endl;

//     return  0;
// }

// #include<iostream>
// #include<string.h>
// using namespace std;
// int main(){
//     char str[6];
//     cout<< "enter the array: ";
//     cin.getline(str,6);
//     // cout<< str << " ";
//     for(char ch: str){
//         cout<< ch << " ";

//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     char arr[]="ANUP";
//     int len = 0;
//     for(int i =0; i<arr[i] != '\0'; i++){
//         len++;
//     }
//     cout<< "length  is :"<< len << endl;
//     return 0;
// }


//USING STRING IN C++;
// #include<iostream>
// using namespace std;
// int main(){
//     string str = "anup";
//     cout<< str << " ";
//     string str1 = "rai";
//     cout<< str1 << endl;

//     return  0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     string arr = "anup";
//     string arr1= "rai";
//     string arr2 = arr + arr1;
//     cout<< arr2 <<" "<< endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     string arr = "anup";
//     string arr1 = "anup";
//     string arr2 = "nishu";
//     string arr3 = "rai";

//     cout<< (arr == arr1)<< endl;
//     cout<< (arr2 < arr3)<< endl;
//     cout<< (arr2 == arr3)<< endl;
    
//      cout<< arr1.length() << endl;
//      cout<< arr2.length() << endl;


//     return 0;
// // }

// #include<iostream>
// using namespace std;
// int main(){
//     string arr;
//     cin >> arr;
//     cout<< "output is : "<< arr <<  endl;

//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     string arr;
//     getline(cin,arr);

//     cout<< arr << endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     string arr = "anup";
//     // for(int i =0 ; i<arr.length(); i++){
//     //     cout << arr[i]<< " ";

//     // }
//     for(char ch: arr){
//         cout << ch << " ";
//     }
//     cout<< endl;
//     return 0;