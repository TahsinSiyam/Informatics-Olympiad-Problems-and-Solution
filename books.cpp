#include <bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    long long n, t;
    cin>>n>>t;
    vector<long long> a(n);
    for(int i = 0;i<n;i++){cin>>a[i];}
    
    long long sum = 0;
    long long l = 0;
    long long ans = 0;

    for(int r = 0;r<n;r++){
        sum += a[r];
        while(sum > t && l<= r){
            sum -= a[l];
            l++;
        }

        ans = max(ans,r - l + 1);
    }

    cout<<ans<<"\n";
	return 0;
}
