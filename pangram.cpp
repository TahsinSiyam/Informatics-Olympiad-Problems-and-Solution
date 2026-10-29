#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	string s;
	cin>>n>>s;
	set<char> ch;
	if(n<26){
		cout<<"NO"<<"\n";
		return 0;
	}
	transform(s.begin(),s.end(),s.begin(),::tolower);
	for(char c: s){
		ch.insert(c);
	}
	if(ch.size()<26){
		cout<<"NO"<<"\n";
	}
	else{
		cout<<"YES"<<"\n";
	}
	
	return 0;
}