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
ll n,a[mx][mx],i,j,ai,aj,bi,bj,tv[mx],d[mx];
bool visited[mx];
vector<ll> v[mx];

void dsk() {
	forr(i,1,n)
	forr(j,1,n) {
		if (a[i-1][j]!=a[i][j] && a[i-1][j]!=0) {
			v[a[i][j]].push_back(a[i-1][j]);
			v[a[i-1][j]].push_back(a[i][j]);
		}
		if (a[i][j-1]!=a[i][j] && a[i][j-1]!=0) {
			v[a[i][j]].push_back(a[i][j-1]);
			v[a[i][j-1]].push_back(a[i][j]);
		}
		if (a[i+1][j]!=a[i][j] && a[i+1][j]!=0) {
			v[a[i][j]].push_back(a[i+1][j]);
			v[a[i+1][j]].push_back(a[i][j]);
		}
		if (a[i][j+1]!=a[i][j] && a[i][j+1]!=0) {
			v[a[i][j]].push_back(a[i][j+1]);
			v[a[i][j+1]].push_back(a[i][j]);
		}
	}
}

void bfs(int u, int o) {
	queue<ll> b;
	b.push(u);
	visited[u]=true;
	d[u] = 1 ;
	while(!b.empty()) {
		ll t=b.front();
		b.pop();
		if (v[t].sz>0)
			for(auto x: v[t]) {
				if (visited[x]==false) {
					b.push(x);
					d[x] = d[t] + 1 ;
				}
				visited[x]=true;
			}
	}
	cout<<d[o];
}



int main() {
    freopen("VDLC.inp","r",stdin);
	freopen("VDLC.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n)
	forr(j,1,n) cin>>a[i][j];
	cin>>ai>>aj>>bi>>bj;
	ll u=a[ai][aj],o=a[bi][bj];
	dsk();
	bfs(u,o);
//   forr(i,1,9) {
//   	if (v[i].sz!=0)
//   	cout<<i<<": ";
//   	forr(j,0,v[i].sz-1) cout<<v[i][j]<<" ";
//   	cout<<endl;
//   }

}
