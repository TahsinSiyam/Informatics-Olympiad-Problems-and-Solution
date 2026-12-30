#include <bits/stdc++.h>

using namespace std;

int n;
vector<bool> visited(n+1,false);
vector<vector<int>> adj(n);

void dfs(int u){
	visited[u] = true;

	for(int v: adj[u]){
		if(!visited[v]){
			dfs(v);
		}
	}
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int m;
	cin>>n>>m;
	visited.resize(n + 1, false);
	adj.resize(n + 1);


	for(int i = 0;i<m;i++){
		int u, v;
		cin>>u>>v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	vector<int> component;

	for(int i = 1;i<=n;i++){
		if(!visited[i]){
			component.push_back(i);
			dfs(i);
		}
	}
	
	cout<<component.size() - 1<<"\n";
	for(int i = 1; i < component.size(); i++){
		cout<<component[i-1]<<" "<<component[i]<<"\n";
	}

	return 0;
}