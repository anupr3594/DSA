


// #include<bits/stdc++.h>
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
// bool ispalindrome(Node* head){
//     Node* temp = head;
//     stack<int> st;
//     while(temp!= nullptr){
//         st.push(temp->data);
//         temp= temp->next;
//     }
//     temp = head;
//     while(temp != nullptr){
//         if(temp->data != st.top()){
//             return false;
//         }
//         st.pop();
//         temp = temp->next;
//     }
//     return true;
// }
// int main(){
//     Node* head = new Node(1);
//     head->next =  new Node(2);
//     head->next->next = new Node(2);
//     head->next->next->next = new Node(1);
//     if(ispalindrome(head)){
//         cout<< " true " << endl;
//     }
//     else{
//         cout<<  "false" << endl;
//     }
//     return 0;
// }

#include<bits/stdc++.h>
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
bool ispalindrome(Node* head){
    stack<int> st;
    Node* temp = head;
    while(temp != nullptr){
        st.push(temp->data);
        temp =  temp->next;

    }
    temp = head;
    while(temp != nullptr){
        if(temp->data  != st.top()){
            return false;

        }
        st.pop();
        temp = temp->next;
    }
    return true;
    
}
void printlist(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<< temp->data << " ";
        temp = temp->next;
    }
    cout<< endl;
}
int main(){
    Node * head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    cout<< "Orignal Linked list: ";
    printlist(head);

    if(ispalindrome(head)){
        cout<< "this is list is a palindrome" << endl;

    }else{
        cout<<"not linked list :" << endl;
    }
    return 0;
}


