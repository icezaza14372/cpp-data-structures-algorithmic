#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &adj, vector<int> &visit, int u, int parent, bool &is_line){
    visit[u] = 1;
    if(adj[u].size() >= 3){
        is_line = false;
    }
    for(auto next : adj[u]){
        if(visit[next] == 0){
            dfs(adj, visit, next, u, is_line);
        }
        else if(next != parent){
            is_line = false;
        }
    }
}

int main(){
    int n, e;
    cin >> n >> e;
    vector<vector<int>> l(n);
    int n1, n2;
    for(int i = 0; i < e; i++){
        cin >> n1 >> n2;
        l[n1].push_back(n2);
        l[n2].push_back(n1);
    }
    int count = 0;
    vector<int> v(n, 0);
    for(int i = 0; i < n; i++){
        bool is_line = 1;
        if(v[i] == 0){
            dfs(l, v, i, -1, is_line);
            if(is_line) count++;
        }
    }
    cout << count;
}