#include <bits/stdc++.h>
#define file "CHILLIS"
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
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;

ll n,d[mx],cnt,res = inf,num[mx],low[mx],tail[mx],TimeDFS;
bool visited[mx];
vector<ll> a[mx];
pair<ll,ll> ak[mx];
void read() {
	cin>>n;
	forr(i,1,n-1) {
		ll x,y;
		cin>>x>>y;
		a[y].push_back(x);
		a[x].push_back(y);
		ak[i].ft = x;
		ak[i].sc = y;
	}
}

//void DFS(int u, int pre) {
//	num[u] = low[u] = ++TimeDFS;
//	for(auto v : u) {
//		if (v == pre) continue;
//		if (num[v] == 0) {
//			DFS(v,u);
//			low[u] = min(low[u],low[v]);
//		}
//		else low[u] = min(low[u],num[v]);
//		tail[u] = TimeDFS;
//	}
//}
//
//bool CheckInSubTree(int u, int root) {
//	return num[root] <= num[u] && num[u] <= tail[root];
//}


void DFS(int u, int x, int y) {
	visited[u] = true;
	for(auto v : a[u]) {
		if (visited[v] == false) {
			if (v != y || u != x) {
				cnt++;
				DFS(v,x,y);
			}
		}
	}
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	forr(i,1,n-1) {
		ll u = ak[i].ft;
		ll v = ak[i].sc;
		cnt = 1;
		DFS(u,u,v);
		if (cnt > n - 2) cnt = n - cnt;
		ll tmp = (n - cnt) / 2;
		ll tmp2 = n - cnt - tmp;
		if (cnt < tmp2) swap(tmp2,cnt);
		if (cnt < tmp) swap(tmp,cnt);
		if (tmp2 < tmp) swap(tmp2,tmp);
		if (cnt >= tmp2 && tmp2 >= tmp) {
			res  = min(res,cnt - tmp);
			if (res == 0) break;
		}
		forr(i,1,n) visited[i] = 0;
	}
	cout<<res;
}

