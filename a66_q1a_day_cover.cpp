#include <bits/stdc++.h>
using namespace std;

void solve(int m, int idx, int chosen_count, int &min_chosen, vector<int> &days, vector<vector<int>> &stu){
    if (chosen_count >= min_chosen) return;

    if(idx < m){
        solve(m, idx+1, chosen_count, min_chosen, days, stu);
        for(auto it = stu[idx].begin(); it != stu[idx].end(); ++it){
            days[*it-1] += 1;
        }
        solve(m, idx+1, chosen_count + 1, min_chosen, days, stu);
        for(auto it = stu[idx].begin(); it != stu[idx].end(); ++it){
            days[*it-1] -= 1;
        }
    }
    else{
        bool all = 1;
        for(auto it = days.begin(); it != days.end(); ++it){
            if(*it == 0){
                all = 0;
                break;
            }
        }
        if(all){
            min_chosen = min(min_chosen, chosen_count);
        }
    }
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> student;
    vector<int> days(n, 0);
    for(int i = 0; i < m; i++){
        int c; cin >> c;
        vector<int> t;
        for(int j = 0; j < c; j++){
            int x; cin >> x;
            t.push_back(x);
        }
        student.push_back(t);
    }
    int min_student = 21;
    solve(m, 0, 0, min_student, days, student);
    cout << min_student
}