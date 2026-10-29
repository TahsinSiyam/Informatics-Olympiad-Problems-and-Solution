#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(0);
	cin.tie(0);
	map<string, int> shapes = {
		{"Tetrahedron",4},
		{"Cube",6},
		{"Octahedron",8},
		{"Dodecahedron",12},
		{"Icosahedron",20}
	};
	int n;
	cin>>n;
	string s[n];
	for(int i = 0;i<n;i++){cin>>s[i];}
	int total = 0;
	for(int i = 0;i<n;i++){
		total += shapes[s[i]];
	}
	cout<<total<<"\n";
	return 0;
}