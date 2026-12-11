#include <bits/stdc++.h>
using namespace std;

int dfs(vector<vector<int>> &adj, int start, int n, int r){
    vector<int> dist(n, -1);
    queue<int> q;
    q.push(start);
    dist[start] = 0;
    int count = 0;
    while (!q.empty()){
        int u = q.front();
        q.pop();
        count++;
        if(dist[u] == r) continue;
        for(auto next : adj[u]){
            if(dist[next] == -1){
                dist[next] = dist[u] + 1;
                q.push(next);
            }
        }
    }
    return count;
}

int main(){
    int n, e, k;
    cin >> n >> e >> k;
    vector<vector<int>> l(n);
    int n1, n2;
    for(int i = 0; i < e; i++){
        cin >> n1 >> n2;
        l[n1].push_back(n2);
        l[n2].push_back(n1);
    }
    int max_f = INT_MIN;
    for(int i = 0; i < n; i++){
        max_f = max(max_f, dfs(l, i, n, k));
    }
    cout << max_f;
}