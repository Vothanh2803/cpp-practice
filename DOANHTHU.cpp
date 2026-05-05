#include <bits/stdc++.h>
#define file "DOANHTHU"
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
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n, S, res = inf, a[mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>S;
	forr(i,1,n) {
		ll x;
		cin>>x;
		a[i] = a[i - 1] + x;
	}
	ll l = 1;
	ll r = 1;
	while(l <= n) {
		ll tmp = a[r] - a[l - 1];
		if (tmp >= S && r <= n) {
			res = min(res, r - l + 1);
//			cout<<l<<" "<<r<<endl;
		}
		if (r > l + res - 1 || r > n) {
			l++;
			r = l;
		}
		else {
			r++;	
		}
	}
	if (res == inf) {
		cout<<"-1";
	}
	else
	cout<<res;
}