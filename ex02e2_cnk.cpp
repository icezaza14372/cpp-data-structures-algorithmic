#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, r;
    cin >> n >> r;
    if(n == r){
        cout << 1;
        return 0;
    }
    long long t[n][n];
    for(int i = 0; i < n; i++){
        t[i][0] = 1;
        t[i][i] = 1;
    }

    for(int i = 1; i < n; i++){
        for(int j = 1; j < i && j <= r; j++){
            t[i][j] = t[i-1][j] + t[i-1][j-1];
        }
    }
    cout << (t[n-1][r] + t[n-1][r-1]);
}