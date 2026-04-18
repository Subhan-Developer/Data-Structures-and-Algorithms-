#include <iostream>
#include <stack>
using namespace std;

string postfixToPrefix(string s) {
    stack<string> st;

    for(char c : s) 
    {
        if(isalnum(c)) st.push(string(1,c));
        else 
        {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();
            string temp = c + op1 + op2;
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

    cout << "Prefix: " << postfixToPrefix(postfix);
    return 0;
}