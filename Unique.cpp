#include<bits/stdc++.h>
#define ll long long
#define file "Unique"
using namespace std;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ll n;
	cin>>n;
	ll a[n];
	map<ll,ll> mts;
	for (int i=1; i<=n; i++) {cin>>a[i];
	mts[a[i]]++;
	}
	for (int i=1; i<=n; i++) {
		if (mts[a[i]]==1) cout<<a[i]; break;
	}
}
