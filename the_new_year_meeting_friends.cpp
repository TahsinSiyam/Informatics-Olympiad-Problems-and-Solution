#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	int arr[3];

	for(int i = 0;i<3;i++){
		cin>>arr[i];
	}
	sort(arr,arr+3);
	int totalDistance = 0;
	totalDistance = (arr[1] - arr[0]) + (arr[2] - arr[1]);
	cout<<totalDistance<<"\n";
	return 0;
}