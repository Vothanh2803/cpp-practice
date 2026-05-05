#include <bits/stdc++.h>
#define file "bellmanford"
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
const ll mx=1e4;
ll n,m,s,t,res;

struct Edge {
	ll u,v,w;
};

vector<Edge> a;

void read() {
	cin>>n>>m>>s>>t;
	forr(i,1,m) {
	ll x,y,z;
	cin>>x>>y>>z;
	a.push_back({x,y,z});
}
}

void BellmanFord(int s) {
	vector<ll> d(n + 1,MOD);
	vector<ll> trace(n + 1,-1);
	d[s] = 0;
	forr(i,1,n-1) {
	  for(auto e : a) {
	  	ll u = e.u;
	  	ll v = e.v;
	  	ll w = e.w;
	  	if (d[u] != MOD && d[v] > d[u] + w) {
	  		d[v] = d[u] + w;
	  		trace[v] = u;
		  }
	  }
	}
cout<<d[t]<<endl;
		while (t != s) {
		cout<<t<<"<-";
		t = trace[t];
	}
	cout<<s;
}


int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	BellmanFord(s);
}
