#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],f[mx],s;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>n>>s;
	forr(i,1,n) {
		cin>>a[i];
	}
	forr(i,1,s) {
		forr(j,1,n) {
			if (f[i] == 0) {
				f[i] = f[i - a[j]] + 1;
			}
			else {
				f[i] = min(f[i],f[i - a[j]] + 1);
			}
		}
	}
	cout<<f[n];
}



