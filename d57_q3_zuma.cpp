#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k, v; cin >> n >> k >> v;
    list<int> l;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        l.push_back(x);
    }
    auto it = l.begin();
    for(int i = 0; i < k; ++i){
        ++it;
    }
    auto mid = l.insert(it, v);
    bool first = 1;
    while(mid != l.end()){
        if(!first){
            if(mid == l.begin() || *prev(mid) != *mid){
                break;
            }
        }
        first = 0;
        int color = *mid;
        auto left = mid;
        auto right = mid;
        int cnt = 1;

        while(left != l.begin() && *prev(left) == color){
            --left;
            cnt++;
        }
        while(next(right) != l.end() && *next(right) == color){
            ++right;
            cnt++;
        }

        if(cnt >= 3){
            mid = l.erase(left,next(right));
        }
        else{
            break;
        }
    }
    for(const auto &e : l){
        cout << e << " ";
    }
}