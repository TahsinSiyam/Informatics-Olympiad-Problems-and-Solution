#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	bool no = false;
	string s;
	cin>>s;
	int i = 0;
	for(char c: s){
		if(c!='H' && c!= 'Q' && c != '9'){
			no = true;
		}
		else{
			no = false;
			break;
		}
	}
	if(no){
		cout<<"NO"<<"\n";
	}
	else{
		cout<<"YES"<<"\n";
	}
	return 0;
}