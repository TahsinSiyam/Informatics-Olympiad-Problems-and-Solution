#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long traillingZeros(ll n){
    ll count = 0;
    for(ll i = 5; n/i >= 1; i *= 5){
        count += n / i;
    }
    return count;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n;
    cin>>n;

    cout<<traillingZeros(n)<<"\n";
    
    return 0;
}

