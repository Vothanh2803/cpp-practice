#include <bits/stdc++.h>
#define file "xeplich"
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
ll n,k,a[mx][mx],f[mx][mx];

void read() {
	cin >> k >> n;
	forr(i,1,k) {
		forr(j,1,n) {
			cin >> a[i][j];
			
			if (i == 1) {
				f[i][j] = max(a[i][j], f[i][j - 1]);
			}
			
			if (j < i)
				f[i][j] = -1;
		}
	}
}

void solve() {
	forr(i,2,k) {
		forr(j,i,n - k + i) {
			f[i][j] = max(f[i][j - 1], f[i - 1][j -1] + a[i][j]);
		}
	}
}

void debug() {
	cout<<endl;
	forr(i,1,k) {
		forr(j,1,n)
			cout<<f[i][j]<<" ";
		cout<<endl;
	}
}
 
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	solve();
	cout<<f[k][n];
}

