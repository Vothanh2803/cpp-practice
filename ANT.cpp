#include <bits/stdc++.h>
#define file "ANT"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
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
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e8 + 7;
const ll mx = 1e3 + 1;
const ll inf = 1e18;
ll n, m, a[mx][mx], cnt[mx][mx], mmb[mx][mx];
bool check[mx][mx];
ll ax[4] = {0, 1, -1, 0};
ll ay[4] = {1, 0, 0, -1};
void BFS() {
	queue<pi> b;
	b.push({1,1});
	check[1][1] = true;
	mmb[1][1] = 1;
	while (!b.empty()) {
		pi top = b.front();
		b.pop();
		ll i = top.ft;
		ll j = top.sc;
		forr(q,0,3) {
			ll x = i + ax[q];
			ll y = j + ay[q];
			if (x > 0 && x <= n && y > 0 && y <= m) {
				if (cnt[x][y] - 1 == cnt[i][j] && check[x][y] == true) {
				mmb[x][y] = (mmb[x][y] % MOD  + mmb[i][j] % MOD) % MOD;
				} 
				if (check[x][y] == false) {
					b.push({x,y});
					cnt[x][y] = cnt[i][j] + 1;
					check[x][y] = true;
					mmb[x][y] = (mmb[x][y] % MOD  + mmb[i][j] % MOD) % MOD;
				}
			}
		}
	}
	ll res = mmb[n][m] % MOD;
	cout<<res<<endl;
	cout<<cnt[n][m];
	
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	forr(i,1,n) {
		string s;
		cin>>s;
		forr(j,0,m - 1) {
			a[i][j + 1] = s[j] - '0';
			if (a[i][j + 1] == 0) {
				check[i][j + 1] = true;
			}
		}
	}
	BFS();
}
