#include <bits/stdc++.h>
using namespace std;

int precedence(char op){
    if(op == '^') return 3;
    if(op == '*' || op == '/') return 2;
    if(op == '+' || op == '-') return 1;
    return 0;
}

int applyOP(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '^': return (int)pow(a, b);
    }
    return 0;
}

int postfixEvaluation(string &expr) {
    stack<int> st;
    for (char c : expr) {
        if (c == ' ') continue;

        if (isdigit(c)) {
            st.push(c - '0');
        } else if (precedence(c)) {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            int res = applyOP(a, b, c);
            st.push(res);
        }
    }
    return st.top();
}

int main() {
    cout << "Enter postfix expression:" << endl;
    string postfix;
    getline(cin, postfix);

    int result = postfixEvaluation(postfix);
    cout << "Evaluation: " << result << endl;

    return 0;
}
