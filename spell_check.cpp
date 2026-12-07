#include <bits/stdc++.h>


using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    
    if (n != 5) {
        cout << "NO\n";
        return;
    }
    
    sort(s.begin(), s.end());
    if (s == "Timru") {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
