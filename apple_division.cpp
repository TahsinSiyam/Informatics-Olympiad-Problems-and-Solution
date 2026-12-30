#include <bits/stdc++.h>

using namespace std;
using ll = long long;


int n;
vector<long long> v;

ll bt(int index, ll sum1, ll sum2){
	if(index == n){
		return abs(sum1 - sum2);
	}
	return min(bt(index + 1, sum1 + v[index],sum2),bt(index+1 , sum2 + v[index], sum1));
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	v.resize(n);
	for(int i = 0;i<n;i++){cin>>v[i];}
	cout<<bt(0, 0, 0)<<'\n';
	return 0;
}