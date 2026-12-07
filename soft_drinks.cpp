#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int  n, k, l, c, d, p, nl, np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int first = (k * l)/nl;
    int second = (c * d);
    int thrid = p / np;

    int result = min({first, second, thrid})/n;


    cout<<result<<"\n";
    
    return 0;
}

