#include <bits/stdc++.h>

using namespace std;
// Problems in Codeforces Checking
void solve(){
	char s;
	cin>>s;
	vector<char> v = {'c','o','d','e','f','r','s'};
	for(int i = 0;i<v.size();i++){
		if(v[i] == s){
			cout<<"YES"<<"\n";
			return;
		}
	}
	cout<<"NO"<<"\n";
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