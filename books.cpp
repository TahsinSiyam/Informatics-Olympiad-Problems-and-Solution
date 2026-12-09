#include <bits/stdc++.h>
// To be Continued
using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	long long n, t;
	cin>>n>>t;

	vector<int> v(n);

	for(int i = 0;i<n;i++){
		int temp;
		cin>>temp;
		if(temp<t){
			v.push_back(temp);
		}
		else if(temp == t){
			cout<<1<<"\n";
			return 0;
		}

	}

	sort(v.begin(),v.end());

	int ans = 0;
	int index = 0;


	while(true){
		if(t<=0 || t - v[index] <= 0){
			break;
		}
		t-=v[index];
		ans++;
		index++;
	}

	cout<<ans<<"\n";

	return 0;
}