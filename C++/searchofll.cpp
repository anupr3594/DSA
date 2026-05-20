// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node * next;
//     public:

//     Node(int data1,Node* next1){
//         data = data1;
//         next = next1;
//     }
//     public:
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }
// };
// int lengthofll(Node* head){
//     int count = 0;
//     Node* temp = head;
//     while(temp){
//         temp = temp->next;
//         count++;
//     }
//     return count;
// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//      cout<< lengthofll(head);
//      return 0;


// }


#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }

};

void printll(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<< temp->data << " ";
        temp = temp->next;
    }
}
int main(){
    Node* head = new Node(2);
    head->next = new Node(3);
    head->next->next = new Node(7);
    printll(head);
    return 0;
}

