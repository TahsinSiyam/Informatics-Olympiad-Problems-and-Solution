#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    ranges::sort(a);
    
    // Count how many times the maximum element appears
    long long max_val = a.back();
    if (ranges::count(a, max_val) > k) {
        cout << "NO\n";
        return;
    }
    
    cout << "YES\n";
    
    // Output the k largest elements in non-decreasing order
    for (int i = n - k; i < n; ++i) {
        cout << a[i] << " ";
    }
    
    // Output the remaining n - k elements in non-increasing order
    for (int i = n - k - 1; i >= 0; --i) {
        cout << a[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
