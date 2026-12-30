#include <bits/stdc++.h>

using namespace std;

void solve(){
	string s;
	cin>>s;

	reverse(s.begin(),s.end());

	for(char c: s){
		if(c == 'p'){
			cout<<'q';
		}
		else if(c == 'q'){
			cout<<'p';
		}
		else{
			cout<<'w';
		}
	}
	cout<<"\n";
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