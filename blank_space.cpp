#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    if(a.size() == 1 && a[0] == 0){
        cout<<1<<"\n";
        return;
    }
    int ans = 0;
    int currentMax = 0;
    for(int i = 0;i<n;i++){
        if(a[i] == 0){
            currentMax++;
            ans = max(ans, currentMax); 
        }
        else{
            currentMax = 0;
        }

    }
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

