#include<bits/stdc++.h>
using namespace std;

void towerOfHanoi(int n, char s, char a, char d){
    stack<pair<int, vector<char>>>st;
    st.push({n,{s,a,d}});

    while(!st.empty()){
        int n = st.top().first;
        char s = st.top().second[0];
        char a = st.top().second[1];
        char d = st.top().second[2];
        st.pop();
        if(n == 1){
            cout << s <<" to "<< d << endl;
        }else{
        st.push({n-1, {s, d, a}});
        st.push({1, {s, a, d}});
        st.push({n-1, {a, s, d}});
        }
    }
}

int main(){
    int n;
    cout<<"Enter the number of disk ";
    cin>>n;

    cout<< "TOH: \n";
    towerOfHanoi(n, 'A', 'B','C');
    return 0;
 }