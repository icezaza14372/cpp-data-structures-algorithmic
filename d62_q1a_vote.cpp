#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, k; cin >> n >> k;
    map<string,int> list;
    string name;
    for(int i = 0; i < n; i++){
        cin >> name;
        list[name]++;
    }
    vector<int> score;
    for(const auto &x : list){
        score.push_back(x.second);
    }
    sort(score.begin(), score.end());
    auto it = score.end() - 1;
    
    for(int i = 0; i < k; i++){
        if(it == score.begin()){
            cout << *it;
            break;
        }
        else if(i == k-1){
            cout << *it;
            break;
        }
        --it;
    }
}