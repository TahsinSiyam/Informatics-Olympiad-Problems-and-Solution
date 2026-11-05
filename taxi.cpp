
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int cnt1 = 0, cnt2 = 0;
    int cnt3 = 0, cnt4 = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (x == 1) cnt1++;
        else if (x == 2) cnt2++;
        else if (x == 3) cnt3++;
        else cnt4++;
    }

    int needs = cnt4;

    needs += cnt3;
    cnt1 = max(0, cnt1 - cnt3);

    needs += cnt2 / 2;

    if (cnt2 % 2) {
        needs++;
        cnt1 = max(0, cnt1 - 2);
    }

    needs += (cnt1 + 3) / 4;

    cout << needs << '\n';

    return 0;
}
