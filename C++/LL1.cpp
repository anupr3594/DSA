// #include<iostream>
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
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     Node* y = new Node(arr[0]);
//     cout<< y->data << endl;
// }

#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
   
    Node(int data1){
        data = data1;
        next = nullptr;
    }
    
};
class Solution{
public:
int finlength(Node* head){
    int count = 0;
    Node* temp = head;
    while(temp != nullptr){
        count++;
        temp = temp->next;
    }
    return count;
    
}
};
int main(){

    Node* head = new Node(1);
     head->next = new Node(2);
     head->next->next = new Node(3);
     Solution obj;
     cout<< obj.finlength(head) << endl;
     return 0; 

}
