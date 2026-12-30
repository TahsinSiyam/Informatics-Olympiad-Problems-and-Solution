#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, x;
    cin>>n>>x;
    vector<int> stations(n);
    for(int i = 0;i<n;i++){
        cin>>stations[i];
    }
    int ans = stations[0];
    for(int i = 1; i<n;i++){
        ans = max(ans, stations[i] - stations[i - 1]);
    }
    ans = max(ans, 2*(x - stations[n - 1]));
    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;

    while(t--){
        solve();        
    }
    return 0;
}

