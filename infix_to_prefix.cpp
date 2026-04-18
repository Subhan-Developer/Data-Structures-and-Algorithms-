#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int prec(char c) 
{
    if(c=='^')
    return 3;
    if(c=='*'||c=='/') 
    return 2;
    if(c=='+'||c=='-') 
    return 1;
    return 0;
}

string infixToPostfix(string s) 
{
    stack<char> st;
    string result ="";

    for(char c : s) 
    {
        if(isalnum(c)) result += c;
        else if(c=='(') st.push(c);
        else if(c==')') 
        {
            while(!st.empty() && st.top()!='(') 
            {
                result += st.top();
                st.pop();
            }
            st.pop();
        }
        else 
        {
            while(!st.empty() && prec(st.top()) >= prec(c)) 
            {
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()) {
        result += st.top();
        st.pop();
    }
    return result;
}

string infixToPrefix(string s)
{
    reverse(s.begin(), s.end());
    for(int i=0;i<s.size();i++) {
        if(s[i]=='(') s[i]=')';
        else if(s[i]==')') s[i]='(';
    }
    string postfix = infixToPostfix(s);
    reverse(postfix.begin(), postfix.end());
    return postfix;
}

int main() 
{
    string infix;
    cout << "Enter infix expression: ";
    cin >> infix;

    cout << "Prefix: " << infixToPrefix(infix);
    return 0;
}