#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;

	while(t--){
		int result = 0;
		int n;
		int a1 ,a2, a3;
		cin>>n>>a1>>a2>>a3;
		result = n - min({a1,a2,a3});
		cout<<result<<"\n";
	
	return 0;
}
}