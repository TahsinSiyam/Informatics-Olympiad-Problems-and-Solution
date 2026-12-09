#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	cin>>n;

	vector<int> v(n);

	for(int i = 0;i<n;i++){
		cin>>v[i];
	}
	int ans = 0;
	int newHigh = v[0];
	int newLow = v[0];
	for(int i = 1;i<n;i++){
		if(newHigh<v[i]){
			newHigh = v[i];
			ans++;
		}
		else if(newLow>v[i]){
			newLow = v[i];
			ans++;
		}
	}
	cout<<ans<<"\n";
	
	return 0;
}