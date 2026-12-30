#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    ll n, x;
    cin>>n>>x;
    vector<ll> a(n);

    for(int i = 0; i<n; i++){cin>>a[i];}

    sort(a.begin(),a.end());

    ll right = a.size() - 1;
    ll left = 0;
    ll gondolas = 0;
    
    while(right>=left){
        if(a[right] + a[left] <= x){
            ++left;
        }
        --right;
        ++gondolas;
    }
	cout<<gondolas<<"\n";
	return 0;
}
