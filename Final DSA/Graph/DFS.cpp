#include <bits/stdc++.h>
using namespace std;

void dfs(int start, vector<int>adj[], int V){
    vector<bool>visited(V, false);
    stack<int>st;

    st.push(start);

    while(!st.empty()){
        int node = st.top();
        st.pop();
        
        if(!visited[node]){
            visited[node]=true;
            cout<<node<<" ";
        }

        for(int i = adj[node].size()-1; i>=0; i--){
            int neighbour = adj[node][i];
            if(!visited[neighbour]){
                st.push(neighbour);
            }
        }
    }   

}

int main(){
    int V = 5;
    vector<int>adj[V];

    adj[0]={1,2};
    adj[1]={0,3};
    adj[2]={0,4};
    adj[3]={1};
    adj[4]={2};

    cout << "DFS Traversal: ";
    dfs(0, adj, V);

}