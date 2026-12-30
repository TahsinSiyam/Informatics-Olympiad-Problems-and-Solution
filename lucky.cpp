#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int first_sum = (s[0] - '0') + (s[1] - '0') + (s[2] - '0');
        int last_sum  = (s[3] - '0') + (s[4] - '0') + (s[5] - '0');

        if (first_sum == last_sum) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
