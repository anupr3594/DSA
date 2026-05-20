// #include<iostream>
// using namespace std;
// int largestelement(int arr[], int n){
//     int max = arr[0];
//     for(int i =0; i<n; i++){
//         if(arr[i] > max){
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main(){
//     int arr[]={1,2,5,7,310};
//     int n = 5;
//     int result = largestelement(arr,n);
//     cout<< result << endl;
//     return  0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// void secondlargement(int arr[], int n){
//     if(n==0 || n==1)
//         cout<< - 1 << "" <<-1 << endl;
    
//     sort(arr, arr+n);
//     int large = arr[n-2];

//     cout<< "slargets is:" << large << endl;

// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n = 5;
//     secondlargement(arr,n);
//     return 0;
// }
#include<iostream>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;
    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
    Node(int data1){
        data =data1;
        next = nullptr;
    }
};
int findlength(Node* head){
    Node* temp = head;
    int count = 0;
    while(temp != nullptr){
        count++;
        temp = temp->next;

    }
    return count;
}
int main(){
    Node* head = new Node(1);
    Node* head->next = new Node(2);
    Node* head->
}