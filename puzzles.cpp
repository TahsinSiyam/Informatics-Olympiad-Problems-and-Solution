#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin>>n>>m;
    vector<int> puzzles(m);

    for(int i = 0;i<m;i++){
        cin>>puzzles[i];
    }
    
    sort(puzzles.begin(),puzzles.end());

    int ans = puzzles[n-1] - puzzles[0];
    for(int i = 1; i + n -1 < m; ++i){
        ans = min(ans, puzzles[i+n-1] - puzzles[i]);
    }
    cout<<ans<<"\n";
    
    return 0;
}

