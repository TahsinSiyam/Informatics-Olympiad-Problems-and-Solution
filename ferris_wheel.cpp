#include <bits/stdc++.h>
// To be Continued
using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, x;
	cin>>n>>x;

	vector<int> v(n);

	for(int i = 0;i<n;i++){
		cin>>v[i];
	}

	sort(v.begin(),v.end());
	int current = 0;
	int ans = 0;


	cout<<ans<<"\n";
	return 0;
}