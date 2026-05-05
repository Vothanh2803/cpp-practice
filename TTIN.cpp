#include <bits/stdc++.h>
#define file "TTIN"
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
const ll mx = 1e3 + 1;
const ll inf = 1e18;
ll n, m, a[mx][mx], f[mx][mx],res[mx];
pair<pi,pi> vt[mx][mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	
	forr(j,1,m) {
	forr(i,1,n) {
		cin>>a[i][j];
		if (i == 1 && j == 1) {
			f[i][j] = a[i][j];
		}
		else {
		if (i == 1) {
			f[i][j] = min(a[i][j], f[i][j - 1]);
		}
		else
		if (j == 1) {
			f[i][j] = a[i][j];
		}
		}
		}
	}
	
	
	forr(i,2,n) {
		forr(j,2,m) {
			vt[i][j].ft.ft = j;
			vt[i][j].ft.sc = i;
			vt[i][j].sc.ft = j;
			vt[i][j].sc.sc = i;
			f[i][j] = min(a[i][j], f[i][j - 1]);
			if (f[i][j] == f[i][j - 1]) {
				vt[i][j].ft.sc = i;
				vt[i][j].sc.ft = j - 1;
				vt[i][j].sc.sc = i;
			}
			forr(t,1, i - 1) {
				f[i][j] = min(f[i][j], a[t][j] + f[i - t][j - 1]);
				if (f[i][j] == a[t][j] + f[i - t][j - 1]) {
					vt[i][j].ft.sc = i - t;
					vt[i][j].sc.ft = j - 1;
					vt[i][j].sc.sc = t;
				}
			}
		}
	}
	
	ll pos = vt[n][m].ft.ft;
	ll i = vt[n][m].ft.sc;
	ll j = vt[n][m].sc.ft;
	ll t = vt[n][m].sc.sc;
	ll check = 0;
	while(check == 0) {
		cout<<i<<" "<<j<<" "<<t<<" "<<pos<<endl;
		if (i == t) {
			check = 1;
		}
		res[pos] += t;
		ll u = vt[i][j].ft.sc;
		ll v = vt[i][j].sc.ft;
		ll w = vt[i][j].sc.sc;
		i = u;
		j = v;
		t = w;
		pos = vt[i][j].ft.ft;
	}
	
cout<<endl;	
	forr(j,1,m) {
		cout<<endl;
		forr(i,1,n) {
			cout<<f[i][j]<<" ";
		}
	}
cout<<endl;
	
	cout<<f[n][m]<<endl;
	forr(i,1,m)
		cout<<res[i]<<" ";
}
	
	