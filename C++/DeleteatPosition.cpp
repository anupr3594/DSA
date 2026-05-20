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
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }

// };
// void printll(Node* head){
//     while(head != nullptr){
//          cout<< head->data << " ";
//          head = head->next;
//     }
//     cout << endl;

// }
// Node* deleteK(Node* head, int k){
//     if(head == nullptr) return head;
//     if(k == 1){
//         Node* temp = head;
//         head = head->next;
//         free(temp);
//         return head;
//         }
//         int count = 0;
//         Node* temp = head;
//         Node* prev = nullptr;
//         while(temp != nullptr){
//             count++;
//             if(count == k){
//                 prev->next = prev->next->next;
//                 free(temp);
//                 break;
//             }
//             prev = temp;
//             temp = temp->next;
//         }
//         return head;

// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(12);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//     head = deleteK(head,6);
//     printll(head);
//     return 0;
// }

