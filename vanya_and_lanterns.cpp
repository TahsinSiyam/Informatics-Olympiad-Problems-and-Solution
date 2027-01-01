#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long l;
    cin>>n>>l;
    vector<long long> a(n);
    for(int i = 0;i<n;i++){cin>>a[i];}
    sort(a.begin(),a.end());
    
    double ans = 0;

    auto [mint_it, max_it] maxmin_element(a.begin(),a.end());

    ans = *max_it - *min_it;

    cout<<ans<<"\n";

    return 0;
}

