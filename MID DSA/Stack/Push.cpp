#include <iostream>
#include <stack>
 using namespace std;

 int main(){
    stack<int> st;
    st.push(5);
    st.push(4);
    
    cout << st.top() << '\n';
    return 0;
 }