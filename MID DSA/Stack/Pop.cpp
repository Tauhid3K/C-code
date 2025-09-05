#include <iostream>
#include <stack>
using namespace std;
 int main(){

    stack<int> st;
    st.push(3);
    st.push(5);

    while(!st.empty()){
        cout << st.top() << '\n';
        st.pop();
    }
}