#include <bits/stdc++.h>
using namespace std;

int bs(vector<int> &v, int start, int stop, int t, int ans = -1){
    if(stop < start){
        return ans;
    }
    int m = (start + stop)/2;
    if(v[m] <= t){
        return bs(v, m+1, stop, t, m);
    }
    else{
        return bs(v, start, m-1, t, ans);
    }
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    int x;
    for(int i = 0; i < m; i++){
        cin >> x;
        cout << bs(v, 0, v.size()-1, x) << "\n";
    }
}