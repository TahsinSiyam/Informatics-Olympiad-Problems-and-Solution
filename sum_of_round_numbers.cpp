#include <bits/stdc++.h>

using namespace std;

void solve(){
	int n;
	cin>>n;

	vector<int> round;
	int multiplier = 1;
	while(n>0){
		int digit = n % 10;

		if(digit!=0){
			round.push_back(digit*multiplier);

		}
		multiplier *= 10;
		n /= 10;
	}
	cout<<round.size()<<"\n";
	for(int num: round){
		cout<<num<<" ";
	}
	cout<<"\n";
}

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	
	return 0;
}