#include <bits/stdc++.h>
#define file "QBMST"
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,m,a[mx],d[mx],par[mx];

struct canh {
	ll u,v,w;
};
vector<canh> dscanh;

bool comp(canh a,canh b) {
	if 	(a.w <= b.w)
		return true;
	else
		return false;
}

void read() {
	cin>>n>>m;
	forr(i,1,n)
	{
		par[i] = i ;
		d[i] = 1 ; 
	}
	forr(i,1,m) {
		ll x,y,w;
		cin>>x>>y>>w;
		dscanh.pb({x,y,w});
//		cout<<dscanh[i].w<<" "<<dscanh[i].u<<" "<<<dscanh[i].v<<endl;
	}
}

void make_set() {
	forr(i,1,n) {
		d[i] = 1;
		par[i] = i;
	}
}

ll find(ll a) {
	if (a == par[a])
		return a;
	return par[a] = find(par[a]);
}

bool uni(ll a,ll b) {
	a = find(a);
	b = find(b);
	if (a != b) {
		if (d[a] < d[b])
			swap(a,b);
		par[b] = a;
		d[a] += d[b];
		return true;
	}
	else 
		return false;
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	sort(dscanh.begin(),dscanh.end(),comp);
	ll res = 0;
	for(auto q: dscanh) {
		ll u = q.u;
		ll v = q.v;
		ll w = q.w;
		bool check = uni(u,v);
		if (check == true) {
			res += w;
		}
	}
	cout<<res;
}



