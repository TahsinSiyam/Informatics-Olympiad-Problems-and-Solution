#include <bits/stdc++.h>

using namespace std;

void printOdd(int n, int arr[]){
	for(int i = 0;i<n;i++){
		if(arr[i] % 2 != 0){
			cout<<i+1<<"\n";
		}
	}
}
void printEven(int n, int arr[]){
	for(int i = 0;i<n;i++){
		if(arr[i]%2 == 0){
			cout<<i+1<<"\n";
		}
	}
}

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin>>n;
	int arr[n];
	for(int i = 0;i<n;i++){
		cin>>arr[i];
	}
	int oddCount = 0;
	int evenCount = 0;
	for(int i = 0;i<n;i++){
		if(arr[i]%2 == 0){
			evenCount++;
				}
		else if(arr[i]%2 != 0){
			oddCount++;
		}

	}
	if(oddCount<evenCount){
		printOdd(n, arr);
	}
	else{
		printEven(n, arr);
	}	
	
	return 0;
}