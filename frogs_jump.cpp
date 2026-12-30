#include <bits/stdc++.h>

using namespace std;
// To be Continued
void solve(){
	int n;
	string s1, s2;

	cin>>s1>>s2;
	int ans = 0;
	for(char c: s1){
		if(c == 'f'){
			ans++;
		}
	}
	for(char c: s2){
		if(c == 'f'){
			ans++;
		}
	}
	cout<<ans%2<<"\n";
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