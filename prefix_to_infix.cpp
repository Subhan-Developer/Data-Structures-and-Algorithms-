#include <iostream>
#include <stack>
using namespace std;

string prefixtoInfix(string s) {
    stack<string>st;

    for(int i=s.length()-1; i>=0; i--) {
        char c = s[i];
        if(isalnum(c)) st.push(string(1,c));
        else 
        {
            string op1 = st.top(); st.pop();
            string op2 = st.top(); st.pop();
            string temp = "(" + op1 + c + op2 + ")";
            st.push(temp);
        }
    }
    return st.top();
}

int main() 
{
    string prefix;
    cout << "Enter prefix: ";
    cin >> prefix;

    cout << "Infix: " << prefixtoInfix(prefix);
    return 0;
}