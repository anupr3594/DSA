// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec;
//     vec.push_back(1);// this is size;
//     vec.push_back(2);
//     vec.push_back(3);

//     vec.pop_back(); // this is use for deleting the last indexing data;

//     // cout<< vec.size() << endl; // finding trick of vector size;
//     // cout<< vec.capacity()<< endl;
//     for(int val : vec){// this is use for print all vector;
//         cout<< val;
//     }
//     cout<< "front" <<  vec.front() << endl;
//     cout<< "back"<< vec.back()<< endl;


//     return 0;
// }

// intialize the vector various type;

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec = {1,2,3,4,5};

//     for(int val : vec){
//         cout<< val;

//     }
//     return 0;
// }


// #include<iostream>
// #include<vector>

// using namespace std;

// int main(){
//     vector<int> vec(10,1);

//     for(int val : vec){
//         cout<< val;
//     }
//     return 0;
// }

// 
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec= {1,2,3,4,5};

//     vec.insert(vec.begin()+1, 100);

//     for(int val : vec){

//         cout<< val<< " ";

//     }
//     return 0;
// }

 // this  is for begin and end funnction;
 
// #include<iostream>
// #include<vector>

// using namespace std;
// int main(){

//     vector<int> vec ={1,2,3,4,5};
//     cout<< "vec. begin :"<< *(vec.begin())<< endl;
//      cout<< "vec. end :"<< *(vec.end())<< endl;

//     return 0;
// }

// this is for reverse function;

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec ={1,2,3,4,5};

//      vector<int> :: iterator it;
//      for(it = vec.begin(); it!=vec.end(); it++){
//         cout<< *(it)<< " ";

//     }
//     return 0;
// }#include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec = {1,2,3,4,5};

//     vector<int> :: reverse_iterator it;

//     for(it = vec.rbegin(); it != vec.rend(); it++){
//         cout<< (*it)<< " ";

//     }
//     cout<< endl;

//     return 0;
// }



// #include<iostream>
// #include<vector>
// #include<list>

// using namespace std;
// int main(){
//     list<int> l ={1,2,3,4,5};
//     // l.push_back(1);
//     // l.push_back(2);

//     // l.push_front(3);
//     // l.push_front(4);

//     // l.pop_back();
//     // l.pop_front();

//     for(int val : l){
//         cout<< val<< " ";
//     }
//     cout<< endl;

//     return 0;
// }

// #include<iostream>
// #include<vector>
// #include<deque>

// using namespace std;

// int main(){
//     deque<int> d ={1,2,3,4,5};
//     for(int val : d){
//         cout<< val;
//     }
//     cout<< endl;

//     cout<< "deque is:"<< d[2]<< endl;
//     return 0;


// }

// #include<iostream>
// #include<vector>
// #include<string.h>

// using namespace std;

// int main(){
//     // pair<string,int>p={"anup",5};
//     // pair<int , int> p = {3,5};
//     pair< int,pair<int,int>> p={1,{2,3}};
//     cout<< p.first<< endl;
//     cout<< p.second.first<< endl;
//     cout<< p.second.second<< endl;

//     return 0;

// }

// #include<iostream>
// #include<algorithm>
// #include<vector>

// using namespace std;
// int main(){
//     vector<int> vec ={1,6,3,2};
//     sort(vec.begin(), vec.end());
//    for(int val: vec){
//       cout<< val;
//    }
//    return  0;


// }
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int> vec ={3,5,1,8,2};

    sort(vec.begin(),vec.end(),greater<int>());

    for(int val : vec){
        cout<< val;
    }
    return 0;
}




