// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     public:
//     Node(int data1, Node* next1){
//         data = data1;
//         next = next1;

//     }
//     public:
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }
// };
// void printlist(Node* head){
//     while(head != nullptr){
//         cout<< head->data << " ";
//         head = head->next;
//     }
// }
// Node* removestail(Node* head){
//     if(head == nullptr || head->next== nullptr) return nullptr;
//     Node* temp = head;
//     while(temp->next->next != nullptr){
//         temp = temp->next;
//     }
//     delete temp->next;
//     temp->next = nullptr;
//     return head;

// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head = removestail(head);
//     printlist(head);
//     return 0;
// }


#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
public:
Node(int data1, Node* next1){
    data = data1;
    next = next1;
}
Node(int data1){
    data = data1;
    next = nullptr;
}
};
void prinrlist(Node* head){
    while(head != nullptr){
        cout << head->data << " ";
        head = head->next;
    }
    cout<< endl;
}
Node* removeshead(Node* head){
    if(head == nullptr || head->next == nullptr) return nullptr;
    Node* temp = head;
    while(temp->next->next != nullptr){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}
int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head = removeshead(head);
    prinrlist(head);
    return 0;
}
