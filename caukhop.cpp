#include <bits/stdc++.h>
#define file "caukhop"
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

ll n,m,DFStime,num[mx],low[mx],bridge;
vector<ll> a[mx];
bool joint[mx];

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
	ll child = 0;
	num[u] = low[u] = ++DFStime;
	for(auto v : a[u]) {
		if (v == pre) continue;
		if (num[v] == 0) {
			dfs(v,u);
			low[u] = min(low[u],low[v]);
			if (num[v] == low[v]) {bridge++;}
			child++;
			if (u == pre ) {
				if (child >= 2)
				 joint[u] = true;
			}
			else if (low[v] >= num[u]) joint[u] = true; 
		}
		else low[u] = min(low[u],num[v]);
	}
}

int resjoint() {
	ll cnt = 0;
	forr(i,1,n) {
		if (joint[i] == true) {
		cnt++;
	}
	}
	return cnt;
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

	ll res = resjoint();
	cout << res << " " << bridge;
}



