
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    int leftTime = 240 - k;
    int ans = 0;

    for(int i = 1; i <= n; i++){
        int timeNeeded = i * 5;

        if(leftTime >= timeNeeded){
            leftTime -= timeNeeded;
            ans++;
        }
        else{
            break;
        }
    }

    cout << ans << "\n";

    return 0;
}
