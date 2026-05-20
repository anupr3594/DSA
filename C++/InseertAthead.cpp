#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }
    Node(int data1){
        data = data1;
        next = nullptr;
    }

};
void printll(Node* head){
    while(head != nullptr){
        cout<< head->data << " ";
        head = head->next;
    }
    cout<< endl;
}
Node* inserthead(Node* head, int el){
    Node* temp = new Node(el, head);
    return temp;
}
Node* insertail(Node* head, int val){
    if(head == nullptr){
        return new Node(val);
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    Node* newnode= new Node(val);
    temp->next = newnode;
    return head;
}
int main(){
    Node* head = new Node(2);
    head->next = new Node(4);
    head->next->next = new Node(5);
    head = insertail(head,3);
    printll(head);
    return 0;
}
