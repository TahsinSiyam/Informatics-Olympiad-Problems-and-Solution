#include <bits/stdc++.h>
#include <iostream>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	long long t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		if(1900<=n){
			cout<<"Division 1"<<"\n";
		} 
		else if(1600<=n && n<=1899){
			cout<<"Division 2"<<"\n";
		}
		else if(1400<=n && n<=1599){
			cout<<"Division 3"<<"\n";
		}
		else if(1399>=n){
			cout<<"Division 4"<<"\n";
		}
	}
	
	return 0;
}