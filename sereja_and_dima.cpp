#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int lft = 0;
    int rght = n - 1;

    int sereja = 0;
    int dima = 0;

    bool isSereja = true;

    while (lft <= rght) {

        int temp;

        if (v[lft] > v[rght]) {
            temp = v[lft];
            lft++;
        }
        else {
            temp = v[rght];
            rght--;
        }

        if (isSereja) {
            sereja += temp;
        }
        else {
            dima += temp;
        }

        isSereja = !isSereja;
    }

    cout << sereja << " " << dima << "\n";

    return 0;
}
