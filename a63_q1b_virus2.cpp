#include <bits/stdc++.h>
using namespace std;

int virus(vector<int> v){
    if(v.size() == 2){
        return v[0] + v[1];
    }
    int m = v.size()/2;
    vector<int> left(v.begin(), v.begin()+m);
    vector<int> right(v.begin()+m, v.end());
    int left_one = virus(left);
    int right_one = virus(right);
    if(left_one == -1 || right_one == -1 || abs(left_one - right_one) > 1){
        return -1;
    }
    return left_one + right_one;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    vector<int> d(1 << k);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 1 << k; j++){
            cin >> d[j];
        }
        if(virus(d) == -1){
            cout << "no\n";
        }
        else{
            cout << "yes\n";
        }
    }
}