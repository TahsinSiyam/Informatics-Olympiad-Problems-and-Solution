#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    bool valid = true;

    for(int i = 1; i < s.size(); i++) {
        if(!isupper((unsigned char)s[i])) {
            valid = false;
            break;
        }
    }

    if(valid) {
        for(int i = 0; i < s.size(); i++) {
            if(islower((unsigned char)s[i]))
                s[i] = toupper((unsigned char)s[i]);
            else
                s[i] = tolower((unsigned char)s[i]);
        }
    }

    cout << s << '\n';
}