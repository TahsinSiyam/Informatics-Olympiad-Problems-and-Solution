#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin>>n;
	vector<int> home(n);
	vector<int> guest(n);

	for(int i = 0;i<n;i++){
		cin>>home[i];
		cin>>guest[i];
	}
	int l = 0;
	int r = n-1;
	int matches = 0;
	for(int i = 0;i<n;i++){
		for(int j = 0;j<n;j++){
			if(j!=i && home[i] == guest[j]){
				matches++;
			}
		}
	}
	cout<<matches<<"\n";
	return 0;
}