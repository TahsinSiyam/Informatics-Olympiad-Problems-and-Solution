#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, p, q;
	set<int> s;
	cin>>n;
	cin>>p;
	int pLevels[p];
	for(int i = 0;i<p;i++){cin>>pLevels[i];}
	cin>>q;
	int qLevels[q];
	for(int i = 0;i<q;i++){cin>>qLevels[i];}
	for(int i = 0;i<p;i++){
		s.insert(pLevels[i]);
	}
	for(int i = 0;i<q;i++){
		s.insert(qLevels[i]);
	}
	if(n == s.size()){
		cout<<"I become the guy."<<"\n";
	}
	else{
		cout<<"Oh, my keyboard!"<<"\n";
	}
	return 0;
}