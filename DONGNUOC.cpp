#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long int
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e3 + 1;
const ll inf = 1e18;
ll n,m,a[mx][mx],check[mx][mx],d,k;
vector<pi> posP,posM;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m>>d>>k;
	forr(i,1,n)
	forr(j,1,m) {
		char c;
		cin>>c;
		if (c == 'P') {
			posP.pb({i,j});
		}
		else if (c == 'M') {
			posM.pb({i,j});
		}
	}
	ll res = 0;
	for(auto p : posP) {
		ll posP_x = p.ft;
		ll posP_y = p.sc;
		for(auto m : posM) {
			ll posM_x = m.ft;
			ll posM_y = m.sc;
			if (posP_y >= posM_y - d && posP_y <= posM_y + d && posP_x >= posM_x - d && posP_x <= posM_x + d) {
				a[posP_x][posP_y]++;
				if (a[posP_x][posP_y] >= k && check[posP_x][posP_y] == false) {
					res++;
					check[posP_x][posP_y] = true;
				}
			}
		}
	}
	cout<<res;
}
