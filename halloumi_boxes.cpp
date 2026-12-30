#include <bits/stdc++.h>

using namespace std;

void solve(){
	long long k, n;
	cin>>n>>k;
	vector<int> v(n);
	for(int i = 0;i<n;i++){
		cin>>v[i];
	}
	if(k>=2 || is_sorted(v.begin(),v.end())){
		cout<<"YES"<<"\n";
	}

	else{
		cout<<"NO"<<"\n";
	}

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