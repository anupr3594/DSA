// #include<iostream>
// using namespace std;
// int binarysearch(int arr[], int n, int target){
//     int st = 0;
//     int end = n -1;
//     while(st <= end){
//         int mid = (st + end)/2;
//         if(arr[mid] == target) return mid;
//         if(target > arr[mid]){
//             st = mid +1;
//         }
//         else if(target < arr[mid]){
//             end = mid -1;

//         }

//     }
//     return -1;
// }
// int main(){
//     int arr[] = {1,2,3,4,5,6};
//     int n = 68;
//     int target = 4;
//     int result = binarysearch(arr,n,target);
//     cout<< "the index is :" << result << endl;
//     return  0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int day;
//     cin >> day;
//     switch(day){
//         case 1:
//         cout<< "monday"<< endl;
//         break;
//         case 2:
//         cout<< "tuesday" << endl;
//         break;
//         case 3:
//         cout<< "wednesday " << endl;
//         break;
//         case 4:
//         cout<< "thrusday"<< endl;
//         break;
//         case 5:
//         cout<< "friday" << endl;
//         break;
//         case 6:
//         cout<< "saturday" << endl;
//         break;
//         case 7:
//         cout<< "sunday" << endl;
//         break;
//         default:
//         cout<< "invalid number";

//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
 int i = 5;
    while(i > 0){
        cout << i << endl;
    }
    i++;
    return 0;
}