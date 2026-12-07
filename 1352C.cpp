#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		vector<int> v;
		int num = 1;
		while(true){
			if(v.size() == k){
				break;
			}
			else if(num % n != 0){
				v.push_back(num);
				num++;
			}
			else{
				num++;
			}
		}
		cout<<v.back()<<"\n";
	}
	
	return 0;
}