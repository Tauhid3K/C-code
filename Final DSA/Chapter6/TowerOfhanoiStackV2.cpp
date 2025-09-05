#include <bits/stdc++.h>
using namespace std;

struct Frame {
    int n;
    char src, aux, dest;
    bool toPrint;

    Frame(int n, char s, char a, char d, bool print = false)
        : n(n), src(s), aux(a), dest(d), toPrint(print) {}
};

void iterativeTowerOfHanoi(int n, char s, char a, char d) {
    stack<Frame> st;
    st.push(Frame(n, s, a, d));

    while (!st.empty()) {
        Frame curr = st.top();
        st.pop();

        if (curr.n == 1) {
            cout << curr.n << " " << curr.src << " to " << curr.dest << "\n";
            continue;
        }

        if (curr.toPrint) {
            cout << curr.n << " " << curr.src << " to " << curr.dest << "\n";
        } else {
            st.push(Frame(curr.n - 1, curr.aux, curr.src, curr.dest));
            st.push(Frame(curr.n, curr.src, curr.aux, curr.dest, true));
            st.push(Frame(curr.n - 1, curr.src, curr.dest, curr.aux));
        }
    }
}

int main() {
    int n;
    cout << "Enter the number of disks: ";
    cin >> n;

    iterativeTowerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}
