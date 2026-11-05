#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	string a, b, c;
	cin>>a>>b>>c;

	a = a+b;

	sort(a.begin(),a.end());
	sort(c.begin(),c.end());

	if(a == c){
		cout<<"YES"<<"\n";
	}
	else{
		cout<<"NO"<<"\n";
	}
	
	
	return 0;
}