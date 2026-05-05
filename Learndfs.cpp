#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
ll check[1000000],cnt=0;
	ll n,k,m,i,j;
	vector<ll> a[1000000];
void dfs(ll i) {
	ll j;
	cnt++;
	forr(j,0,a[i].sz-1) {
		ll y = a[i][j];
		if (check[y]==0) {
 		check[y]=1;
		dfs(y);
	}
	}	
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	forr(i,1,n) {
		cin>>m;
		forr(j,1,m) {
			ll x; cin>>x;
			a[i].push_back(x);
		}
	}
	if (a[k].sz==0) cout<<"1"<<endl<<k; else {
	check[k]=1;
	dfs(k);
	cout << cnt << endl;
	forr(i,1,n) if (check[i]==1) cout<<i<<" ";
}
}

