#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int r, c;
    cin >> r >> c;
    vector<vector<int>> cost(r, vector<int>(c));
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cin >> cost[i][j];
        }
    }
    const int INF = 1e9;
    vector<vector<int>> ans(r,vector<int>(c, INF));
    ans[0][0] = 0;
    set<pair<int, pair<int, int>>> s;
    s.insert({0, {0, 0}});
    while (!s.empty()){
        auto [d, u] = *s.begin();
        s.erase(s.begin());
        int i = u.first;
        int j = u.second;
        if(i+1 < r && ans[i+1][j] > ans[i][j] + cost[i+1][j]){
            s.erase({ans[i+1][j],{i+1,j}});
            ans[i+1][j] = ans[i][j] + cost[i+1][j];
            s.insert({ans[i+1][j],{i+1, j}});
        }
        if(i-1 >= 0 && ans[i-1][j] > ans[i][j] + cost[i-1][j]){
            s.erase({ans[i-1][j],{i-1,j}});
            ans[i-1][j] = ans[i][j] + cost[i-1][j];
            s.insert({ans[i-1][j],{i-1, j}});
        }
        if(j+1 < c && ans[i][j+1] > ans[i][j] + cost[i][j+1]){
            s.erase({ans[i][j+1],{i,j+1}});
            ans[i][j+1] = ans[i][j] + cost[i][j+1];
            s.insert({ans[i][j+1],{i, j+1}});
        }
        if(j-1 >= 0 && ans[i][j-1] > ans[i][j] + cost[i][j-1]){
            s.erase({ans[i][j-1],{i,j-1}});
            ans[i][j-1] = ans[i][j] + cost[i][j-1];
            s.insert({ans[i][j-1],{i, j-1}});
        }
    }
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }
    
}