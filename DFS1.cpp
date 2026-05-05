#include <bits/stdc++.h>
#define file "dfs1"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll ax=1e4;
ll n,m,i,j;
bool check[ax];
vector<ll> u[ax];

void dfs(ll x) {
	cout<<x<<" ";
	check[x]=1;
	int i;
	forr(i,0,u[x].sz-1) {
		if (!check[u[x][i]]) 
			dfs(u[x][i]);
	}
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	ll dm,y;
	forr(i,1,m) {
		cin>>dm>>y;
		u[y].push_back(dm);
		u[dm].push_back(y);
	}
	
			dfs(1);
//	cout<<endl;
//	forr(i,1,m) {
//		cout<<i<<": ";
//		forr(j,0,u[i].sz-1) cout<<u[i][j]<<" ";
//		cout<<endl;
//	}
}
