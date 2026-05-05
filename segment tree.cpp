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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll id,n,a[mx],st[mx],q;

void build(ll id,ll l,ll r) {
	if (l == r) {
		st[id] = a[l];
		return;
	}
	ll mid = (l + r) / 2;
	build(id * 2,l,mid);
	build(id * 2 + 1,mid + 1,r);
	st[id] = min(st[id * 2],st[id * 2 + 1]);
}

void update(ll id, ll l, ll r, ll i, ll val) {
	if (l > i || r < i) return;
	
	if (l == r) {
		st[id] = val;
		return;
	}
	
	ll mid = (l + r) / 2;
	update(id * 2, l, mid, i, val);
	update(id * 2 + 1, mid + 1, r, i, val);
	st[id] = min(st[id * 2], st[id * 2 + 1]);
}

int get(ll id, ll l, ll r, ll u, ll v) { 
     if (l > v || r < u) {
     	return MOD;
	 }
     if (u <= l && r <= v) {
     	return st[id];
	 }
	 ll mid = (l + r) / 2;
	ll get1 = get(id * 2, l, mid, u , v);
	ll get2 = get(id * 2 + 1, mid + 1, r, u , v);
	return min(get1,get2);
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
	forr(i,1,n) cin>>a[i];
    build(1,1,n);
    cin>>q;
    	forr(i,1,q) {
		ll l,r;
		cin>>l>>r;
		ll res = get(1,1,n,l,r);
		cout<<l<<" "<<r<<" min: " << res<<endl;
}
}