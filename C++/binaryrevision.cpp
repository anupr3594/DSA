// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     public:
//     Node(int data1,Node* next1){
//         data = data1;
//         next = next1;
//     }
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }
// };
// Node* finmiddle(Node* head){
//     Node* slow = head;
//     Node* fast = head;
//     while(fast  != nullptr || fast->next != nullptr){
//         slow  = slow ->next;
//         fast = fast->next->next;
//     }
//     return slow;
// }


// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//     head->next->next->next->next = new Node(5);

//       Node* midlenode = finmiddle(head);
//       cout<< midlenode->data <<  " ";
//     return 0;

// }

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
// int findlength(Node* head){
//     Node* temp = head;
//     int count = 0;
//     while(temp != nullptr){
//         count++;
//         temp = temp->next;

//     }
//     return count;
// }
// void printlink(Node* head){
//     Node* temp = head;
//     while(temp != nullptr){
//         cout<< temp->data << " ";
//         temp =  temp ->next;
//     }
//     cout<< endl;
// }
// int main(){
//     Node * head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//     int result = findlength(head);
//     printlink(head);
//     cout<< result << endl;
//     return  0;


// }

// #include<iostream>
// using namespace std;
// bool isprime(int n){
//     if(n == 1){
//         return false;
//     }
//     for(int i = 2; i<n; i++){
//         if( n%2 == 0){
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     int n;
//     cin >> n;
//     if(isprime){
//         cout<< isprime(n) << endl;
//     }
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
vector<int> binarysearch(vector<int> arr, int target){
    int st = 0;
    int end = arr.size()-1;
    while(st <= end){
        int mid = (st + end)/2;
        if(target == arr[mid]) return mid;

    }
}