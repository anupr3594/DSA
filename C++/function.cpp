// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     for(int i = 0; i <n; i++){
//         cout<< i << endl;
//     }
//     return  0;
// }

#include<iostream>
using namespace std;
class Node{
    int data;
    Node* next;
    Node(int data1,  Node* next1){
       data1 = data;
       next1 =next;
    }
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};
Node* printli(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<< temp->data1;
    }

}