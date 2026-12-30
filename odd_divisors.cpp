#include <bits/stdc++.h>

using namespace std;

void solve(){
	long long n;
	cin>>n;
	while(n % 2 == 0){
		n /= 2;
	}
	if(n>1){
		cout<<"YES"<<"\n";
	}
	else{
		cout<<"NO"<<"\n";
	}
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	long long t;
	cin>>t;

	while(t--){
		solve();
	}
	
	return 0;
}