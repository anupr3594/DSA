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
    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};
int countlopplength(Node* meetingpoint){
        Node * temp = meetingpoint;
        int length = 1;
        while(temp->next != meetingpoint){
            temp = temp->next;
            length++;

        }
        return length;

}
Node* findlength(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != nullptr && fast->next != nullptr){
        slow = slow->next;
        fast = fast->next->next;
    
    if(slow == fast){
        return countlopplength(slow);

    }
}

}