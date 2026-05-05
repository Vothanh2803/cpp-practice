#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],sz[mx],par[mx],res,m,c[mx];
map<ll,ll> t[mx];

void read() {
	cin>>n>>m;
	forr(i,1,n) {
		cin>>c[i];	
		t[i][c[i]]++;
	}
}
void make_set() {
	forr(i,1,n) {
		sz[i] = 1;
		par[i] = i;
	}
}

ll find(ll a) {
	if (a == par[a])
		return a;
	return par[a] = find(par[a]);
}

void uni(ll a,ll b) {
	a = find(a);
	b = find(b);
	if (a != b) {
		if (sz[a] < sz[b]) 
			swap(a,b);
		par[b] = a;
		sz[a] += sz[b];
		for(auto P: t[b]) {
			ll mau = P.ft;
			ll sl = P.sc;
			res += t[a][mau]*sl;
			t[a][mau] += sl;
		}
		t[b].clear();
	}
}

void solve() {
	forr(i,1,m) {
		ll x,y;
		cin>>x>>y;
		uni(x,y);
		cout<<res<<endl;
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	make_set();
	solve();
}

