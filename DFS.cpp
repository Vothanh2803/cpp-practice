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
using namespace std;
const ll MOD=1e9;
const ll mx=1e4;
ll n,m,u,v,visited[mx],bt[mx];
vector<ll> a[mx],res(mx*mx+100);

void dfs(int u,int v) {
	if (visited[v]==0)
	if (visited[u]==0)
	for(auto bg: a[u]) {
		visited[bg]=1;
		bt[bg]=u;
		dfs(bg,v);
	}
}

void result(int u,int v) {
	if (visited[v]==1) {
	while (u!=v) {
		res.push_back(v);
		v=bt[v];
	}
   res.push_back(u);
   for(int i=res.sz-1; i>=0; i--) cout<<res[i]<<" ";
}
}


int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>m>>u>>v;
    forr(i,1,m) {
    	ll x,y;
    	cin>>x>>y;
    	a[x].push_back(y);
	}
	forr(i,1,n) 
	if (a[i].sz>0) sort(a[i].begin(),a[i].end());
	visited[u]=1;
	dfs(u,v);
	cout<<visited[v]<<endl;
	result(u,v);
}
	
	