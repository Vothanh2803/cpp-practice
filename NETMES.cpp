#include <bits/stdc++.h>
#define file "NETMES"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e6+1;
ll n,m,s,t;
vector<pair<ll,ll>> a[mx];
void read() {
	cin>>n>>m>>s>>t;
	ll x,y,z;
	forr(i,1,m) {
	cin>>x>>y>>z;
	a[x].push_back({y,z});
	a[y].push_back({x,z});
}
}

void dijkstra(int s,int t) {
	vector<ll> d(n +1,MOD);
	d[s] = 0;
	priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> b;
	b.push({0,s});
	while(!b.empty()) {
		pair<ll,ll> top = b.top(); 
		b.pop();
		ll kc = top.ft;
		ll u = top.sc;
		for(auto q : a[u]) {
			ll v = q.ft;
			ll w = q.sc;
			if (d[v] > d[u] + w) {
				d[v] = d[u] + w;
				b.push({d[v],v});
			} 
		}
	}
	cout<<d[t];
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	dijkstra(s,t);
}
