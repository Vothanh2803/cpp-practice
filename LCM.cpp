#include <bits/stdc++.h>
#define file "LCM"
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
ll T,n,a[mx],res;

ll lcm(ll a, ll b) {
	ll res = a * b / __gcd(a,b);
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	forr(t,1,T) {
		res = 0;
		cin>>n;
		forr(i,1,n) {
			cin>>a[i];
		}
		forr(i,1,n - 1) {
			ll multi = a[i];
			ll tmp = a[i];
			forr(j,i + 1,n) {
				multi *= a[j];
				tmp = lcm(tmp, a[j]);
			if (multi == tmp) {
				ll len = j - i + 1;
				res = max(res, len);
			}
			}
		}
		if (res)
			cout<<res<<endl;
		else cout<<"-1"<<endl;
	}
}
