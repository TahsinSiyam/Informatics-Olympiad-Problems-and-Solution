#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int a , b , c, d;
        cin>>a>>b>>c>>d;
        int ahead = 0;
        if(b>a) ahead++;
        if(c>a) ahead ++;
        if(d>a) ahead++;

        cout<<ahead<<"\n";
    }
    
    return 0;
}

