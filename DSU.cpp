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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],d[mx],par[mx];

struct canh{
	ll w,u,v;
};
vector<canh> dscanh;

ll comp(canh a,canh b) {
	a.w >= b.w;
}

void read() {
	cin>>n;
	forr(i,1,n) {
		ll x,y,w;
		cin>>x>>y>>w;
		dscanh.pb({w,x,y});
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

void uni(ll a,ll b) {
	a = find(a);
	b = find(b);
	if (a != b) {
		if (d[a] < d[b]) 
			swap(a,b);
		par[b] = a;
		d[a] += d[b];
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	sort(dscanh.begin(),dscanh.end(),comp);
	for(auto q: dscanh) {
		cout<<q.u<<q.v<<q.w<<endl;
	}
}
	


