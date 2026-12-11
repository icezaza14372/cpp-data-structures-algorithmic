#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &adj, vector<int> &dist, int start, int parent, int d, int &ans){
    dist[start] = d;
    for(auto next : adj[start]){
        if(dist[next] == -1){
            dfs(adj, dist, next, start, d+1, ans);
        }
        else if(ans == -1 && next != parent){
            ans = dist[start] - dist[next] + 1;
        }
    }
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> adj(n);
    for(int i = 0; i < n; i++){
        int n1, n2;
        cin >> n1 >> n2;
        adj[n1].push_back(n2);
        adj[n2].push_back(n1);
    }
    for(int i = 0; i < n; i++){
        int ans = -1;
        vector<int> d(n, -1);
        dfs(adj, d, i, -1, 0, ans);
        if(ans != -1){
            cout << ans;
            break;
        }
    }

}