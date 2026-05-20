// #include<bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//   Node(int data1, Node* next1){
//     data = data1;
//     next = next1;
//   }
//   Node(int data1){
//     data = data1;
//     next = nullptr;
//   }
// };
// class Solution{
//     public:
//     void printlist(Node* head){
//         while(head != nullptr){
//             cout<< head->next << " ";
//             head = head->next;
//         }
//     }
//     Node* deletekth(Node* head, int k){
//         Node* slow = head;
//         Node* fast =head;
//         for(int i =0; i<=k; i++){
//             fast = fast->next;
//         }
//         while(fast->next != nullptr){
//             slow = slow->next;
//             fast = fast->next;
//         }
//         Node* delnode = slow->next;
//         slow->next = slow->next->next;
//         free(delnode);
//         return head;
//     }
// };
// int main(){
//     vector<int> arr = {1,2,3,4,5};
//     int k = 2;
//     Node* head = new Node(arr[0]);
//     head->next = new Node(arr[1]);
//     head->next->next = new Node(arr[2]);
//     head->next->next->next = new Node(arr[3]);
//     head->next->next->next->next = new Node(arr[4]);
//     Solution sol;
//     head = sol.deletekth(head, k);
//     sol.printlist(head);
// }

// #include<iostream>
// using namespace std;
// int sumx(int a, int b){
//     int sum = a+ b;
//     return sum;
// }
// int main(){
//     int a,b;
//     cin >> a >> b;
//     int result = sumx(a,b);
//     cout<< "the sum is:" << result << endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int largestelemnt(int arr[], int n ){
//     int max = arr[0];
//     for(int i = 0 ; i<n; i++){
//         if(arr[i] > max){
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main(){
//     int arr[]= {1,2,3,4,5};
//     int n = 5;
//     int result = largestelemnt(arr,n);
//     cout<< result << endl;
//     return  0; 
// }

#include<iostream>
using namespace std;
int factorial(int n){
    int fact = 1;
    for(int i = 2; i<=n; i++){
        fact = fact * i;
    }
    return fact;
}
int main(){
    int n;
    cin>> n;
    int result = factorial(n);
    cout<< "factorial is " << result << endl;
    return  0;
}