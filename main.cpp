#include <bits/stdc++.h>
using namespace std;

vector<int> a = {1, 2, 3};
vector<int> current;

void generate(int pos) {

    if (pos == a.size()) {
        for (int x : current) {
            cout << x << " ";
        }
        cout << '\n';
        return;
    }

    // Include the current element
    current.push_back(a[pos]);
    generate(pos + 1);
    current.pop_back();

    // Exclude the current element
    generate(pos + 1);
}

int main() {
    generate(0);
}