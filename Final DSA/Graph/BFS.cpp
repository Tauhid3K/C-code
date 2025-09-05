#include<bits/stdc++.h>
using namespace std;

void bfs(int start, vector<int> adj[], int V){
    vector<bool>visited(V, false);
    queue<int>q;

    visited[start] = true;
    q.push(start);

    while(!q.empty()){
        int node =q.front();
        q.pop();
        cout << node << " ";

        for(int neighbour : adj[node]){
            if(!visited[neighbour]){
                visited[neighbour]=true;
                q.push(neighbour);
            }
        }
    }
}

int main(){
    int V = 5;
    vector<int>adj[V];

    adj[0]= {1,2};
    adj[1]= {0,3};
    adj[2]= {0,4};
    adj[3]= {1};
    adj[4]= {2};
    
    cout<< "BFS Traversal: ";
    bfs(0, adj, V);
}