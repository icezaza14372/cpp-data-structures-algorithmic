#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &adj, vector<int> &ans, vector<int> &visit, int u, int n){
    ans.push_back(u);
    visit[u] = 1;
    if(ans.size() == n) return;
    for(auto next : adj[u]){
        if(visit[next] == 0){
            dfs(adj, ans, visit, next, n);
            if(ans.size() == n) return;
        }
    }
}

int main(){
    std::ios::sync_with_stdio(false); std::cin.tie(0);
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<int>> adj(n);
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> v(n, 0);
    vector<int> ans;
    dfs(adj, ans, v, 0, k);
    for(auto x : ans){
        cout << x + 1 << " ";
    }

}