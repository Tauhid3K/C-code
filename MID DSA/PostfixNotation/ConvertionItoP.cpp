#include <bits/stdc++.h>
using namespace std;

// Function to return operator precedence
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

// Function to check if a character is an operator
bool isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^';
}

// Function to convert infix expression to postfix
string infixToPostfix(string infix) {
    stack<char> st;        // Stack to hold operators and parentheses
    string postfix = "";   // Final postfix expression

    for (int i = 0; i < infix.size(); i++) {
        char ch = infix[i];

        if (ch == ' ') continue; // Ignore spaces

        // ✅ If it's a digit or letter (operand)
        if (isdigit(ch) || isalpha(ch)) {
            postfix += ch;
            postfix += ' ';
        }

        // ⬅️ If it's an opening bracket
        else if (ch == '(') {
            st.push(ch);
        }

        // ➡️ If it's a closing bracket
        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            if (!st.empty()) st.pop(); // Remove '('
        }

        // ➕ If it's an operator
        else if (isOperator(ch)) {
            while (!st.empty() && precedence(st.top()) >= precedence(ch)) {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.push(ch);
        }

        // ❌ If invalid character
        else {
            cout << "Invalid character: " << ch << endl;
            return "ERROR";
        }
    }

    // 🧹 Pop remaining operators from stack
    while (!st.empty()) {
        postfix += st.top();
        postfix += ' ';
        st.pop();
    }

    return postfix;
}

int main() {
    string infix = "A + ( B * C - ( D / E ^ F ) * G ) * H";

    string postfix = infixToPostfix(infix);
    cout << "Postfix: " << postfix << endl;

    return 0;
}
