// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {1 ,2 , 4 , 6 };
//     int size = 4;
//     int largest = arr[0];

//     for(int i= 0; i < size; i++){

//         if(arr[i]  >  largest){
//             largest = arr[i];

//         }
//     }
//     cout<< "largest is : "<< largest << endl;

//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:

//     class Node{
//         public:
//         int data;
//         Node* next;
//         public:
//         Node(int data1, Node* next1){
//             data = data1;
//             next = next1;
//         }
//         Node(int data1){
//             data = data1;
//             next = nullptr;
//         }
//     }
// };

// Node* printli(Node* head){
//     Node* temp = head;
//     while(temp != nullptr){
//         cout<< temp->data << " ";
//         temp = temp->next;
//     }
// }
// int main(){
//     Node* head = new Node(1);
//     Node* head->next = new Node(2);
//     Node* head->next = 

// }

// #include<bits/stdc++.h>
// using namespace std;
// int reversearrray(int arr[], int n){
//     int st = 0;
//     int end = n -1;
//     while(st <= end){
//         swap(arr[st], arr[end]);
//         st++;
//         end--;
//     }
// }
// int main(){
// int arr[]= {5,4,3,2,1};
// int n = 5;
// int result = reversearrray(arr,n);
// for(int i = 0; i < n; i++){
//     cout<< arr[i] << " ";
// }
// return 0;
// }


// #include<iostream>
// using namespace std;
// int largestelement(int arr[] , int n){
//     int maxi = arr[0];
//     for(int i = 1; i <n ; i++){
//         if(arr[i] > maxi){
//             maxi = arr[i];
//         }
//     }
//     return maxi;
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n = 5;
//     int result = largestelement(arr, n );
//     cout<< result<< " ";
//     return 0;

// }

// #include<bits/stdc++.h>
// using namespace std;
// void leftroatate(int arr[], int n){
//     int temp = arr[0];
//     for(int i =1; i<n; i++){
//         arr[i-1] = arr[i];
//     }
//     arr[n-1] = temp;
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n = 5;
//     leftroatate(arr,n);
//     for(int i = 0; i<n; i++){
//         cout<<  arr[i] << " ";
//     }
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     string s = "Anup";
//     int st = 0;
//     int end = s.size() -1;
//     while(st <= end){
//         swap(s[st] ,s[end]);
//         st++;
//         end--;
//     }
//     cout<< s << endl;
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     string s1 = "Anup ";
//     string s2 = "Rai";
//     string s3 = s1 + s2;
//     cout<< s3;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
}