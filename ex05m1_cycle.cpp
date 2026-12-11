#include <bits/stdc++.h>
using namespace std;

bool dfs_c(vector<vector<int>> &adj, vector<int> &visit, int u, int parent = -1){
    visit[u] = 1;
    for(auto it = adj[u].begin(); it != adj[u].end(); it++){
        if(visit[*it] == 0){
            if(dfs_c(adj, visit, *it, u)){
                return true;
            }
        }
        else if(*it != parent){
            return true;
        }
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        int N, E; cin >> N >> E;
        vector<vector<int>> l(N);
        int n1, n2;
        for(int k = 0; k < E; k++){
            cin >> n1 >> n2;
            l[n1].push_back(n2);
            l[n2].push_back(n1); 
        }
        vector<int> v(N, 0);
        bool cy = 0;
        for(int j = 0; j < N; j++){
            if(v[j] != 1){
                if(dfs_c(l, v, j)){
                    cy = 1;
                    break;
                }
            }
        }
        if(cy){
            cout << "YES" << "\n";
        }
        else{
            cout << "NO" << "\n";
        }
    }
}