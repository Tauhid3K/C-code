#include <bits/stdc++.h>
using namespace std;

int precedence(char op){
    if(op == '^') return 3;
    if(op == '*' || op == '/') return 2;
    if(op == '+' || op == '-') return 1;
    return 0;
}

string infixtopostfix(string &expr){
    stack<char> st;
    string output;
    
    for (int i = 0; i < (int)expr.size(); i++) {
        char ch = expr[i];

        if (isspace(ch)) continue;

        if (isdigit(ch)) {
            output += ch;
            output += " ";
        } else if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                output += st.top();
                output += " ";
                st.pop();
            }
            if (!st.empty()) st.pop();  
        } else if (precedence(ch)) {
            while (!st.empty() && precedence(st.top()) >= precedence(ch)) {
                output += st.top();
                output += " ";
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        output += st.top();
        output += " ";
        st.pop();
    }

    return output;
}

int main() {
    cout << "Enter infix expression:" << endl;
    string infix;
    getline(cin, infix);

    string postfix = infixtopostfix(infix);
    cout << "Postfix: " << postfix << endl;

    return 0;
}
