#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, r;
    cin>>k>>r;

    for(int x = 1;x<=10;x++){
        if((k * x) % 10 == 0 || (k * x) % 10 == r ){
            cout<<x<<"\n";
            break;
        }
    }
    return 0;
}

