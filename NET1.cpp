#include <bits/stdc++.h>
#define file "NET1"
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
ll n,m,k,l,num[mx],low[mx],tail[mx],TimeDFS,listsz,res;
pair<ll,ll> bridgelist[mx];
vector<ll> a[mx],checkA,checkB;

void read() {
	cin>>n>>m>>k>>l;
	forr(i,1,k) {
		ll x;
		cin>>x;
		checkA.push_back(x);
	}
	forr(i,1,l) {
		ll x;
		cin>>x;
		checkB.push_back(x);
	}
	forr(i,1,m) {
		ll x,y;
		cin>>x>>y;
		a[x].push_back(y);
		a[y].push_back(x);
	}
}


bool CheckInSubTree(int u, int root) {
	return num[root] <= num[u] && num[u] <= tail[root];
}


void solve(int u, int v) {
		vector<ll> checkn(n+1,0);
		ll check1A = 0,check1B = 0,check2A = 0,check2B = 0;
		if (num[u] > num[v]) swap(u,v);

		forr(j,0,checkA.sz-1) {
			ll tmp = checkA[j];
			if (CheckInSubTree(tmp,v) == true && tmp != u) checkn[tmp] = 1;
			if (checkn[tmp] == 1) check1A = 1;
			else check2A = 1;
			if (check1A == 1 && check2A == 1) break;
		}

		forr(j,0,checkB.sz-1) {
			ll tmp = checkB[j];
			if (CheckInSubTree(tmp,v) == true && tmp != u) checkn[tmp] = 1;
			if (checkn[tmp] == 1) check1B = 1;
			else check2B = 1;
			if (check1B == 1 && check2B == 1) break;
		}
		if (check1A == 0 || check1B == 0 || check2A == 0 || check2B == 0) res++;
	}


void DFS(int u, int pre) {
	num[u] = low[u] = ++TimeDFS;
	for(auto v : a[u]) {
		if (v == pre) continue;
		if (num[v] == 0) {
			DFS(v,u);
			low[u] = min(low[u], low[v]);
			if (low[v] == num[v]) {
				solve(u,v);
			}
		} else low[u] = min(low[u],num[v]);
	}
	tail[u] = TimeDFS;
}


int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	DFS(1,1);
	cout<<res;
}

