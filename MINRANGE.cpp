#include <bits/stdc++.h>
#define file "MINRANGE"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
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
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll st[mx],a[mx],n,k;

void build(ll id, ll l, ll r) {
	if (l == r) {
		st[id] = a[l];
		return;
	}
	ll mid = (l + r) / 2;
	build(id * 2, l, mid);
	build(id * 2 + 1, mid + 1, r);
	st[id] = min(st[id * 2], st[id * 2 + 1]);
}

ll get(ll id, ll l, ll r, ll u, ll v) {
	if (l > v || r < u) {
		return inf;
	}
	if (u <= l && v >= r) {
		return st[id];
	}
	ll mid = (l + r) / 2;
	ll val1 = get(id * 2, l, mid, u, v);
	ll val2 = get(id * 2 + 1, mid + 1, r, u, v);
	return min(val1, val2);
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	forr(i,1,n) {
		cin>>a[i];		
	}
	build(1, 1, n);
	
	forr(i,k,n) {
		ll l = i - k + 1;
		ll r = i;
		ll res = get(1,1,n,l,r);
		
		cout<<res<<endl;
	}
}
	
	