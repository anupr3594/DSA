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
    
// }
//  Node(int data1){
//     data = data1;
//     next = nullptr;
//  }
// };
// void print(Node* head){
//     Node* temp = head;
//     while(temp != nullptr){
//         cout<< temp->data <<" ";
//         temp = temp->next;
//     }
// }
// Node* removehead(Node * head){
//     if(head == nullptr) return head;
//         Node* temp = head;
//         head = head->next;
//         free(temp);
//         return head;
    
// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head =  removehead(head);
//     print(head);
    
//     return 0;
// }



// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//   public:
//   Node(int data1){
//     data = data1;
//     next = nullptr;
//   }
// };
// void printll(Node* head){
    
//     while(head != nullptr){
//         cout<< head->data <<" ";
//          head= head->next;
//     }


// }
// Node* deletehead(Node* head){
//     Node* temp = head;
//     if(head== nullptr){
//         return head;
//     }
//     head = head->next;
//   delete temp;
//     return head;
    
// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//      head = deletehead(head);
//      printll(head);
//     return 0;
// }


#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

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
void printll(Node* head){
    while(head != nullptr){
        cout<< head->data <<" ";
        head = head->next;
    }
}
// Node* removesdata(Node* head){
//     if(head == nullptr) return head;
//     Node* temp = head;
//     head = head->next;
//     delete temp;
//     return head;
// }
int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next = new Node(3);
    // head = removesdata(head);
    printll(head);
    return 0;
}

