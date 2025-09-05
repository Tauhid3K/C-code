#include <bits/stdc++.h>
using namespace std;

const int INF = 1e7;

// Floyd-Warshall function
void floydWarshall(int n, int (*mat)[100]) {
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][k] < INF && mat[k][j] < INF) {
                    mat[i][j] = min(mat[i][j], mat[i][k] + mat[k][j]);
                }
            }
        }
    }
}

int main() {
    int n;
    cin >> n;

    int mat[100][100]; // fixed size, but only using n × n portion

    // Input
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
            if (i != j && mat[i][j] == 0)
                mat[i][j] = INF;
        }
    }

    // Call function
    floydWarshall(n, mat);

    // Output
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] == INF)
                cout << "INF ";
            else
                cout << mat[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
