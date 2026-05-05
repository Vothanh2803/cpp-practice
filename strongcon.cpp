#include <bits/stdc++.h>
#define file "strongcon"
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
ll n,m,low[mx],num[mx],TimeDFS,scc;
bool visited[mx],deleted[mx];
vector<ll> a[mx],res[mx];
stack<ll> d;
void read() {
	cin>>n>>m;
	forr(i,1,m) {
		ll x,y;
		cin>>x>>y;
		a[x].push_back(y);
	}
}

void DFS(int u) {
    low[u] = num[u] = ++TimeDFS;
    d.push(u);
    for(auto v : a[u]) {
    	if (deleted[v] == true) continue;
    	if (num[v] == 0) {
    		DFS(v);
    		low[u] = min(low[u],low[v]);
		}
		else low[u] = min(low[u],num[v]);
	}
	if (low[u] == num[u]) {
		scc++;
		ll v;
		do {
		v = d.top();
		d.pop();
		deleted[v] = true;
		res[u].push(v);
	} while (v != u);
	}
}





int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	forr(i,1,n) {
		if (num[i] == 0) {
	DFS(i);
}
}
cout<<scc;
}
