#include <bits/stdc++.h>
#define file "DDK"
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

ll n,m,DFStime,num[mx],low[mx],res=1,len[mx];
vector<ll> a[mx];
bool visited[mx];

void read() {
	cin >> n >> m;
	forr(i,1,m) {
		ll x,y;
		cin >> x >> y;
		a[x].push_back(y);
		a[y].push_back(x);
	}
}

void dfs(int u, int pre) {
	num[u] = low[u] = ++DFStime;
	len[u] = 1;
	for(auto v : a[u]) {
		if (v == pre) continue;
		if (num[v] == 0) {
			dfs(v,u);
			low[u] = min(low[u],low[v]);
			len[u] += len[v];
			if (num[v] == low[v]) {
			res +=  (len[v] * (n - len[v]));
			}
		} else low[u] = min(low[u],num[v]);
	}
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	forr(i,1,n) {
		if (!num[i])
			dfs(i,i);
	}

	cout <<res;
}

