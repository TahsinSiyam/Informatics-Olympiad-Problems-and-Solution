
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    map<string, int> users;

    while (t--) {
        string s;
        cin >> s;

        if (users[s] == 0) {
            cout << "OK\n";
            users[s] = 1;
        } else {
            cout << s << users[s] << "\n";
            users[s]++;
        }
    }

    return 0;
}
