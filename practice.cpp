#include <bits/stdc++.h>
using namespace std;

int n = 3;
vector<int> subset;

void search(int k) {
    if (k == n) {
        cout << "{ ";
        for (int x : subset) {
            cout << x << " ";
        }
        cout << "}\n";
    } else {
        // Choice 1: Do NOT include k
        search(k + 1);

        // Choice 2: Include k
        subset.push_back(k);
        search(k + 1);

        // Undo our choice
        subset.pop_back();
    }
}

int main() {
    search(0);
}
