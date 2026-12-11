#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int x;
    vector<int> d(n+1, 0);
    int max_de = 0;
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 0; j < n; j++){
            cin >> x;
            if(x == 1) count++;
        }
        max_de = max(max_de, count);
        d[count]++;
    }
    for(int i = 0; i <= max_de; i++){
        cout << d[i] << " ";
    }
}