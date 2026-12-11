#include <bits/stdc++.h>
using namespace std;

void permu(vector<vector<char>> &ans,vector<char> &v, int n, int len, int A, int B, int C, int D, int a, int b, int c, int d){
    if(a > A || b > B || c > C || d > D){
        return;
    }
    
    if(n == len){
        ans.push_back(v);
        return;
    }

    v[len] = 'A';
    permu(ans, v, n, len+1, A, B, C, D, a+1, b, c, d);
    v[len] = 'B';
    permu(ans, v, n, len+1, A, B, C, D, a, b+1, c, d);
    v[len] = 'C';
    permu(ans, v, n, len+1, A, B, C, D, a, b, c+1, d);
    v[len] = 'D';
    permu(ans, v, n, len+1, A, B, C, D, a, b, c, d+1);
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    int n, a, b, c, d;
    cin >> n >> a >> b >> c >> d;
    vector<char> v(n);
    vector<vector<char>> ans;
    permu(ans, v, n, 0, a, b, c, d, 0, 0, 0, 0);
    cout << ans.size() << "\n";
    for(auto &x : ans){
        for(auto &y : x){
            cout << y;
        }
        cout << "\n";
    }
}