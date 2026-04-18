#include <iostream>
#include <stack>
using namespace std;

string postfixToInfix(string s) {
    stack<string> st;

    for(char c : s) 
    {
        if(isalnum(c)) st.push(string(1,c));
        else {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();
            string temp = "(" + op1 + c + op2 + ")";
            st.push(temp);
        }
    }
    return st.top();
}

int main() 
{
    string postfix;
    cout << "Enter postfix: ";
    cin >> postfix;

    cout << "Infix: " << postfixToInfix(postfix);
    return 0;
}