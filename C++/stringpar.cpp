// #include<bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     Node(int data1, Node* next1){
//         data = data1;
//         next = next1;
//     }
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }

// };
// class Solution{
//     public:
//     Node* sortlis(Node* head){
//         vector<int> arr;
//         Node* temp = head;
//         while(temp != nullptr){
//             arr.push_back(temp->data);
//             temp = temp->next;
//         }
//         sort(arr.begin(), arr.end());
//         temp = head;
//         for(int i =0;i < arr.size(); i++){
//             temp->data = arr[i];
//             temp = temp->next;
//         }
//         return head;

//     }
// };
// void printlist(Node* head){
//     Node* temp = head;
//     while(temp != nullptr){
//         cout<< temp->data << " ";
//         temp = temp->next;
//     }
//     cout<< endl;

// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(6);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//     head->next->next->next->next = new Node(5);
//     Solution sol;
//     head = sol.sortlis(head);
//     cout<< "print the sortlinked :";
//     printlist(head);
//     return 0;
// }

