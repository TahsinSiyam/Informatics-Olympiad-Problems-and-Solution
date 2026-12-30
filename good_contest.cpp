#include <bits/stdc++.h>

using namespace std;

void solve(){
	int N;
	cin>>N;

	int a, b, c;
	cin>>a>>b>>c;

	int m = min({a,b,c});
	cout<<N-m<<"\n";
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int t;
	cin>>t;

	while(t--){
		solve();
	}	
	
	
	return 0;
}