
// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//    Node(int data1, Node* next1){
//        data = data1;
//        next = next1;
//    }
//    Node(int data1){
//      data = data1;
//      next = nullptr;
//    }
// };
// Node* middlenode(Node* head){
//     Node* slow = head;
//     Node* fast = head;
//     while(fast->next != nullptr && fast->next->next != nullptr){
//         slow = slow->next;
//         fast = fast->next->next;

//     }
//     return slow;
// }
// int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(4);
//     head->next->next->next = new Node(4);
//     head->next->next->next->next = new Node(5);

//     Node* findmiddle = middlenode(head);
//     cout<< findmiddle->data << endl;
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
//         next = nullptr;
//     }
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//     }

// };
//  int findlength(Node* head){
//     Node* temp = head;
//     int count = 0;
//     while(temp != nullptr){
//        count++;
//        temp = temp->next;
//     }
//     return count;
//  }
//  int main(){
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//    int result = findlength(head);
//    cout<<  result << endl;
//    return 0;

//  }

// #include<bits/stdc++.h>
// using namespace std;
// int ispalindrome(string & s){
//     int st = 0;
//     int end = s.length()-1;
//     while(st < end){
//         if(s[st] != s[end]){
//             return 0;
//             st++;
//             end--;
//         }
//     }
//     return 1;

// }
// int main(){
//     string s = "abba";
//    cout<< ispalindrome(s) << endl;
//    return 0;
// }
// #include<iostream>
// using namespace std;
// string reversestring(string &s){
//     int st = 0;
//     int end = s.length()-1;
//     while(st < end){
//         swap(s[st], s[end]);
//         st++;
//         end--;
//     }
// return s;

// }
// int main(){
//     string s = "anup";
//     cout<< reversestring(s) << " ";
//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// void reversesarr(vector<int>& arr){
//     int st = 0;
//     int end = arr.size()-1;
//     while(st < end){
//         swap(arr[st], arr[end]);
//         st++;
//         end--;
//     }

// }
// int main(){
//     vector<int> arr= {1,2,3,4,5};
//      reversesarr(arr);
//      for(int i = 0; i<arr.size(); i++){
//         cout<< arr[i] << " ";
//      }
//      return 0;
// }

#include<iostream>
using namespace std;
int countdigits(int n){
    int  count = 0;
    while(n > 0){
        count= count+1;
        n = n /10;
    }
    return count;
}
int main(){
    int n;
    cin >> n;
    int result = countdigits(n);
    cout<< result << endl;
    return 0;

}



 