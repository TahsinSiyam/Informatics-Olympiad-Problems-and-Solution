#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long y, x;
        cin >> y >> x;
        long long m = max(y, x);
        long long ans;

        if (y > x) {
            if (m % 2 == 0) {
                ans = m * m - x + 1;
            } else {
                ans = (m - 1) * (m - 1) + x;
            }
        } else {
            if (m % 2 == 1) {
                ans = m * m - y + 1;
            } else {
                ans = (m - 1) * (m - 1) + y;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
