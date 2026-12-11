#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    int r;
    cin >> r;
    while(r--){
        int n;
        cin >> n;
        vector<vector<double>> dist(n, vector<double>(n));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                cin >> dist[i][j];
            }
        }
        bool y = 0;
        for(int k = 0; k < n; k++){
            for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                    dist[i][j] = max(dist[i][j],dist[i][k]*dist[k][j]);
                }
                if(dist[i][i] > 1 + 1e-9){
                    y = 1;
                    break;
                }
            }
        }
        if(y){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
}