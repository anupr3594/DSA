// #include<iostream>
// using namespace std;
// int main(){
//     int day;
//     cin >> day;
//     switch(day){
//         case 1:
//             cout<< "monday" << endl;
//             break;
        
//             case 2:
//             cout<< "tuesday" << endl;
//             break;

//             case 3:
//             cout<< "wednesday" << endl;
//             break;

//             case 4:
//             cout<< "thursday" << endl;
//             break;

//             case 5:
//             cout<< "friday" << endl;
//             break;

//             case 6:
//             cout<< "saturday" << endl;
//             break;

//             case 7:
//             cout<< "sunday" << endl;
//             break;

//             default:
//             cout<< " invalid numbers" << endl;
        
//     }
//     return  0;
// }

#include<iostream>
using namespace std;
int main(){
    int chart;
    int a,b;
    cin >> a >> b;
    cin >> chart;
    switch(chart){
        case 1: 
        return a +b;
        break;

        case 2:
        return a - b;
        break;

        case 3:
        return a % b;
        break;

        case 4 :
        return a * b;
        break;

        case 5 :
        return a / b;
        break;

        default:
        cout<< "invalid case" << endl;

    }
    return  0;
}