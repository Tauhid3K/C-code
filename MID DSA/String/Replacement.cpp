#include <iostream>
using namespace std;

int pMatch(string T, string P);
string eraseStr(string T, string P, int index);
string insertStr(string T, int index, string R);
string replace(string T, string P, string R);

// Function to find starting index of pattern P in text T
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

// Function to erase pattern P from T at given index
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

// Function to insert string R into T at given index
string insertStr(string T, int index, string R) {
    string temp = "";
    for (int i = 0; i < T.length(); i++)
    {
        if (i == index)
        {
            temp+=R;
        }
        temp += T[i];
    }
    return temp;
}

// Replaces one occurrence of pattern P with string R
string replace(string T, string P, string R) {
    int index = pMatch(T,P);
    string temp = eraseStr(T, P, index);
    temp = insertStr(temp,index,R);
    return temp;
}
int main() {
    string T, P, R;
    getline(cin, T);
    getline(cin, P);
    getline(cin, R);

    // Replace all occurrences
    while (pMatch(T, P) != -1) {
        T = replace(T, P, R);
    }

    cout << T << endl;
    return 0;
}
