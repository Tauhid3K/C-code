#include <bits/stdc++.h>
using namespace std;

void towerOfHanoi(int n, char s, char a, char d)
{
    stack<pair<int, vector<char>>> st;
    st.push({n, {s, a, d}});

    while (!st.empty())
    {
        int n = st.top().first;
        char s = st.top().second[0];
        char a = st.top().second[1];
        char d = st.top().second[2];
        st.pop();
        if (n == 1)
        {
            cout << s << " to " << d << endl;
        }
        else
        {
            st.push({n - 1, {a, s, d}}); 
            st.push({1, {s, a, d}});    
            st.push({n - 1, {s, d, a}}); 
        }
    }
}

int main()
{
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    cout << "\nTower of Hanoi moves:\n";
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}
