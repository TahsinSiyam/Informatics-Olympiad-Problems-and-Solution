#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b;
    cin>>a>>b;

    int fashion = min(a, b);
    int rem = max(a , b) - fashion;
    int same = rem / 2;
    cout<<fashion<<" "<<same<<"\n";
    return 0;
}

