#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &adj, vector<int> &visit, int u, int cc_num){
    visit[u] = cc_num;
    for(auto it = adj[u].begin(); it != adj[u].end(); it++){
        if(visit[*it] == 0){
            dfs(adj, visit, *it, cc_num);
        }
    }

}

int main(){
    int n, e;
    cin >> n >> e;
    int n1, n2;
    vector<vector<int>> l(n+1);
    for(int i = 0; i < e; i++){
        cin >> n1 >> n2;
        l[n1].push_back(n2);
        l[n2].push_back(n1);
    }
    vector<int> v(n+1, 0);
    int num = 1;
    for(int i = 1; i <= n; i++){
        if(v[i] == 0){
            dfs(l, v, i, num);
            num++;
        }
    }
    cout << num-1;
}