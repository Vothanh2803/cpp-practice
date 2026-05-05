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

struct canh {
	ll x,y,w;
};

ll n,m,res;
vector<pi> adj[mx];
ll parent[mx], d[mx];
bool used[mx];

void read() {
	cin>>n>>m;
	forr(i,1,m) {
		ll x,y,w;
		cin>>x>>y>>w;
		adj[x].pb({y,w});
		adj[y].pb({x,w});
	}
	forr(i,1,n) {
		d[i] = inf;
	}
}

void prim(ll u) {
	vector<canh> mst;
	priority_queue<pi, vector<pi>, greater<pi>> Q;
	Q.push({0,u});
	while (!Q.empty()) {
		pi top = Q.top(); Q.pop();
		ll dinh = top.sc;
		ll kc = top.ft;
		if (used[dinh] == true) continue;
		used[dinh] = true;
		res += kc;
		if (dinh != u) {
			mst.pb({dinh, parent[dinh], kc});
		}
		for(auto q : adj[dinh]) {
			ll v = q.ft;
			ll w = q.sc;
			if (used[v] == false && w < d[v]) {
				parent[v] = dinh;
				d[v] = w;
				Q.push({w,v});
			}
		}
	}
	cout<<res<<endl;
//	for(auto v : mst) {
//		cout<<v.x<<" "<<v.y<<" "<<v.w<<endl;
//	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	prim(1);
}

