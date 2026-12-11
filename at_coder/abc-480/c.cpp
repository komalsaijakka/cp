#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
	ll n,k,t;
	cin>>n>>k>>t;
	vector<ll> a;

	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		if(x<=t) a.push_back(x);
	}

	ll ans=0;
	// SENTINALS:
	a.push_back(-k);
	a.push_back(t);

	sort(a.begin(),a.end());

	for(int i=0;i<(int)a.size()-1;i++){
		ll diff=a[i+1]-a[i];
		if(diff>k){
			ans+=(diff-1)/k;
		}
	}

	cout<<ans<<"\n";

}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t = 1;
	// cin >> t;

	while (t--) solve();
	
	return 0;
}
