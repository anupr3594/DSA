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
int searchelemnt(Node* head, int key){
    Node* temp = head;
    while(temp){
        if(temp->data == key) return 1;
        temp = temp->next;

    }
    return 0;

}
int main(){
    int key = 6;
    Node* head = new Node(1);
     head->next = new Node(2);
     head->next->next = new Node(4);
   if(searchelemnt(head,key)){
      cout<< "true" << " ";

   }else{
    cout<< "false";
   }
   return 0;

}