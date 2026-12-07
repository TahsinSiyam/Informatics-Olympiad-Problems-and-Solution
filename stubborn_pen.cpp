
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        bool isRed = true;
        int needs = 0;

        for (char c : s) {

            if ((c == 'R') != isRed) {
                needs++;
                isRed = !isRed;
            }

            isRed = !isRed;
        }

        cout << needs << '\n';
    }

    return 0;
}
