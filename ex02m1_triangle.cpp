#include <bits/stdc++.h>
using namespace std;

int main(){
    int h;
    cin >> h;
    vector<vector<int>> p;
    for(int i = 1; i <= h; i++){
        vector<int> l(i);
        for(int j = 0; j < i; j++){
            cin >> l[j];
        }
        p.push_back(l);
    }
    for(int i = h-2; i >= 0; i--){
        for(int j = 0; j <= i; j++){
            p[i][j] += max(p[i+1][j], p[i+1][j+1]);
        }
    }
    cout << p[0][0];
}