#include <bits/stdc++.h>
#define file "VUONCAY"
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
const ll MOD = 1e9;
const ll mx = 1e3 + 1;
const ll inf = 1e18;
ll n,m,K,a[mx][mx],mcd[mx][mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	forr(i,1,n)
		forr(j,1,m) {
			cin>>a[i][j];
		}
	forr(i,1,n)
		forr(j,1,m) {
			mcd[i][j] = mcd[i -1][j] + mcd[i][j - 1] - mcd[i - 1][j - 1] + a[i][j]; 
		}
	cin>>K;
	forr(k,1,K) {
		ll q, x, y, c;
		cin>>q>>x>>y>>c;
		if (q == 0) {
			a[x][y] = c;
			forr(i,1,n)
				forr(j,1,m)
						mcd[i][j] = mcd[i -1][j] + mcd[i][j - 1] - mcd[i - 1][j - 1] + a[i][j]; 		
		}
		if (q == 1) {
			ll i = x + c - 1;
			ll j = y + c - 1;
			ll res = mcd[i][j] - mcd[i][y - 1] - mcd[x - 1][j] + mcd[x - 1][y - 1];
			cout<<res<<endl;
		}
	}
}
	
	
	
	
	