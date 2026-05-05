#include <bits/stdc++.h>
#define file "test"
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
#define llpi pair<ll,pi>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n, f[mx][3];
llpi a[mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i].ft>>a[i].sc.ft>>a[i].sc.sc;
	}
	f[1][0] = a[1].ft;
	f[1][1] = a[1].sc.ft;
	f[1][2] = a[1].sc.sc;
	forr(i,1,n) {
		forr(j,0,3) {
			if (j == 0) {
				f[i][j] = max(f[i - 1][1] + a[i].ft, f[i - 1][2] + a[i].ft);
			}
			if (j == 1) {
				f[i][j] = max(f[i - 1][0] + a[i].sc.ft, f[i - 1][2] + a[i].sc.ft);
			}
			if (j == 2) {
				f[i][j] = max(f[i - 1][0] + a[i].sc.sc, f[i - 1][1] + a[i].sc.sc);
			}
		}
	}
	ll res = max(f[n][0], max(f[n][1], f[n][2]));
	cout<<res;
}
