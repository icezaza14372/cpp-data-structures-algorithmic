#include <bits/stdc++.h>
using namespace std;

void path(int r, int c, int R, int C, vector<char> &sol, vector<vector<bool>> &check){
    if(r == R-1 && c == C-1){
        for(const auto &x : sol){
            cout << x;
        }
        cout << "\n";
        return;
    }

    if(!(r >= 0 && r < R && c >= 0 && c < C) || check[r][c]) return;

    check[r][c] = 1;

    sol.push_back('A');
    path(r, c+1, R, C, sol, check);
    sol.pop_back();

    sol.push_back('B');
    path(r+1, c, R, C, sol, check);
    sol.pop_back();

    sol.push_back('C');
    path(r-1, c, R, C, sol, check);
    sol.pop_back();

    check[r][c] = 0;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int r, c;
    cin >> r >> c;
    vector<vector<bool>> t(r, vector<bool>(c, 0));
    int x;
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cin >> x;
            t[i][j] = (x == 1);
        }
    }
    vector<char> l;
    path(0, 0, r, c, l, t);
    cout << "DONE";
}