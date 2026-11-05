
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    vector<long long> moneys(n);
    vector<long long> streaks;

    for (int i = 0; i < n; i++) {
        cin >> moneys[i];
    }

    long long currentStreak = 1;

    for (int i = 1; i < n; i++) {
        if (moneys[i] >= moneys[i - 1]) {
            currentStreak++;
        } else {
            streaks.push_back(currentStreak);
            currentStreak = 1;
        }
    }

    streaks.push_back(currentStreak);

    sort(streaks.begin(), streaks.end());

    cout << streaks.back() << '\n';

    return 0;
}
