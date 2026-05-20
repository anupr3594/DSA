// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     public:
//     Node(int data){
//         this->data = data;
//         this->next = nullptr;
//     }
// };
// Node* findmiddle(Node* head){
//     Node* temp = head;
//     Node* slow = head;
//     Node* fast = head;
//     while(temp!= nullptr){
//         slow = slow->next;
//         fast= fast->next->next;
//     }
//     return slow;
// }
// int main(){
//     Node* head= new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head->next->next->next= new Node(4);
//     Node* middlell = findmiddle(head);
//     cout<< middlell->data << " ";
//     return 0;
// }
// #include<iostream>
// using namespace std;
// bool iPrime(int n){
//     int count = 0;
//     for(int i = 1; i<=n; i++){
//         if(n%i==0){
//             count++;
//         }
//     }
//     if(count == 2){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
// int main(){
//     int n;
//     cin >> n;
//     bool isPrime = iPrime(n);
//     if(isPrime){
//         cout<< "True"<< endl;
//     }
//     else{
//         cout<< "it is false";
//     }
//     return 0;
// }
#include<iostream>
#include<vector>
using namespace std;
int sumofaaray( vector<int> &arr){
    int n = arr.size();
    int sum = 0;

    for(int i = 0; i<n; i++){
        sum += arr[i];
    }
    return sum ;
}
int main(){
    vector<int>arr={1,2,3,4,5};
    int result = sumofaaray(arr);
    cout<< result << endl;
    return 0;
}
