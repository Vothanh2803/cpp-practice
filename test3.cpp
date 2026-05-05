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
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 5;
const ll inf = 1e18;
ll n,m,a[mx],f[4 * mx],lazy[4 * mx],ts[mx];


void down(ll id) {
	f[id * 2] += lazy[id];
	f[id * 2 + 1] += lazy[id];
	
	lazy[id * 2] += lazy[id];
	lazy[id * 2 + 1] += lazy[id];
	
	lazy[id] = 0;
}

void update(ll id, ll l, ll r,ll u, ll v) {
	if (l > v || r < u)
		return;
	if (u <= l && v >= r) {
		f[id]++;
		lazy[id]++;
		return;
	}
	ll mid = (l + r) / 2;
	down(id);
	update(id * 2, l, mid, u, v);
	update(id * 2 + 1, mid + 1, r, u, v);
}

void get(ll id, ll l, ll r, ll u, ll v) {
	if (l > v || r < u)
		return;
	if (u <= l && v >= r) {
		ts[l] = f[id];
		return;
	}
	ll mid = (l + r) / 2;
	down(id);
	get(id * 2, l, mid, u, v);
	get(id * 2 + 1, mid + 1, r, u, v);
}

void read() {
	cin>>n>>m;
	forr(i,1,n) {
		cin>>a[i];
	}
	forr(i,1,m) {
		ll x,y;
		cin>>x>>y;
		update(1,1,n,x,y);
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	forr(i,1,n) {
		get(1,1,n,i,i);
	}
	sort(ts + 1,ts + n + 1);
	reverse(ts + 1, ts + n + 1);
	sort(a + 1, a + n + 1);
	reverse(a + 1, a + n + 1);
	ll res = 0;
	forr(i,1,n) {
		res += ts[i] * a[i];
	}
	cout<<res;
	
}

