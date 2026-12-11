#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    int n, k; cin >> n >> k;
    vector<pair<long long, long long>> f;
    long long l, r;
    for(int i = 0; i < n; i++){
        cin >> l >> r;
        f.push_back({l, r});
    }
    sort(f.begin(), f.end());
    int q;
    long long x;
    for(int i = 0; i < q; i++){
        cin >> x;
        auto l = lower_bound(f.begin(), f.end(), make_pair(x, (long long)-1));
        --l;
        auto u = upper_bound(f.begin(), f.end(), make_pair(x, (long long)-1));
        int round = u-l;
        int count = 0;
        bool s = 0;
        for(int i = 0; i < round && l != u; i++){
            if((l->second - l->first) - (x - l->first) >= 0){
                count++;
            }
            if(count >= k){
                s = 1;
                break;
            }
            ++l;
        }
        if(s == 1){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
}