#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;
        int ans = 0;
        int digit;
        for(char c: s){
            digit = c - '0';
            ans += digit;
        }

        cout<<ans<<"\n";
    }
    return 0;
}

