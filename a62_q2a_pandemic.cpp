#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int R, C, T;
    cin >> R >> C >> T;
    vector<vector<int>> m(R, vector<int>(C));
    vector<vector<int>> dist(R, vector<int>(C, -1));
    queue<pair<int,int>> q;
    int count = 0;
    for(int i = 0; i < R; i++){
        for(int j = 0; j < C; j++){
            cin >> m[i][j];
            if(m[i][j] == 1){
                q.push({i,j});
                dist[i][j] = 0;
                count++;
            }
        }
    }
    while(!q.empty()){
        pair<int, int> t = q.front();
        q.pop();
        int r = t.first;
        int c = t.second;
        if(dist[r][c] == T) continue;
        if(r+1 < R && m[r+1][c] == 0){
            dist[r+1][c] = dist[r][c] + 1;
            m[r+1][c] = 1;
            q.push({r+1, c});
            count++;
        }
        if(r-1 >= 0 &&m[r-1][c] == 0){
            dist[r-1][c] = dist[r][c] + 1;
            m[r-1][c] = 1;
            q.push({r-1, c});
            count++;
        }
        if(c+1 < C && m[r][c+1] == 0){
            dist[r][c+1] = dist[r][c] + 1;
            m[r][c+1] = 1;
            q.push({r, c+1});
            count++;
        }
        if(c-1 >= 0 && m[r][c-1] == 0){
            dist[r][c-1] = dist[r][c] + 1;
            m[r][c-1] = 1;
            q.push({r, c-1});
            count++;
        }
    }
    // for(int i = 0; i < R; i++){
    //     for(int j = 0; j < C; j++){
    //         cout << m[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    cout << count;
}