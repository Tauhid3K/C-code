#include <iostream>
using namespace std;

int pMatch(string T, string P);
string eraseStr(string T, string P, int index);
string deletation(string T, string P);

// Pattern matching function: returns starting index
int pMatch(string T, string P) {
    for (int i = 0; i <= T.length() - P.length(); i++) {
        for (int j = 0; j < P.length(); j++) {
            if (P[j] != T[i + j]) {
                break;
            } else if (j == P.length() - 1) {
                return i;
            }
        }
    }
    return -1;
}

// Erase the pattern from T starting at index
string eraseStr(string T, string P, int index) {
    string temp = "";
    for (int i = 0; i < T.length(); i++) {
        if (i >= index && i <= index + P.length() - 1) {
            continue;
        }
        temp += T[i];
    }
    return temp;
}

// Delete one occurrence of pattern
string deletation(string T, string P) {
    int index = pMatch(T, P);
    string temp = eraseStr(T, P, index);
    return temp;
}

int main() {
    string T, P;
    getline(cin, T);
    getline(cin, P);

    while (pMatch(T, P) != -1) {
        T = deletation(T, P);
    }

    cout << T << endl;
    return 0;
}
