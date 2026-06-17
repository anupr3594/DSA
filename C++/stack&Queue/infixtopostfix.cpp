#include<bits/stdc++.h>
using namespace std;
int prec(char c){
    if(c == '^')
    return 3;
    else if(c == '*' || c =='/')
    return 2;
    else if(c == '+' || c == '-')
    return 1;
    else 
    return -1;

}
void infixtopostfix(string s){
    std::stack<char>st;
    string ans;
    for(int i = 0; i <s.length() ; i++){
        char ch = s[i];
        if((ch >= 'a' && ch <= 'z') || (ch >='A' && ch <= 'Z') || (ch >='0' && ch<= '9'))
           ans += ch;

        else if(ch =='(')
         st.push('(');
         
        else if(ch == ')'){
            while(st.top() !='('){
                ans += st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty()&& prec(s[i] <= prec(st.top()))){
                ans += st.top();
            }
            st.push(ch);
        }
    }
    while(!st.empty()){
        ans += st.top();
        st.pop();

    }
    cout<< "postfix expression" << ans << endl;
    
}
int main(){
    string exp = "(p+q)*(m-n)";
    infixtopostfix(exp);
    return 0;
}