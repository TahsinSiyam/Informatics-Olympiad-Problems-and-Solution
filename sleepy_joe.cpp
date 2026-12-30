#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long L, X;
    cin>>L>>X;

    if(X % 2 == 0){
        cout<<X<<" "<<0<<"\n";
    }
    else if(X % 2 != 0 && X >= L && L % 2 == 1){
        cout<<X-L<<" "<<1<<"\n";
    }
    else{
        cout<<-1<<" "<<-1<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long t;
    cin>>t;

    while(t--){
        solve();
    }
    
    return 0;
}

