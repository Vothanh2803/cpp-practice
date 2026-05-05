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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n, h[mx], f[mx], pre[mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>h[i];
		f[i] = inf;
	}
	f[1] = 0;
	pre[1] = 0;
	f[2] = abs(h[2] - h[1]);
	pre[2] = 1;
	forr(i,3,n) {
		ll a = f[i - 1] + abs(h[i] - h[i - 1]);
		ll b = f[i - 2] + abs(h[i] - h[i - 2]);
		if (a < b) {
			f[i] = a;
			pre[i] = i - 1;
		}
		else {
			f[i] = b;
			pre[i] = i - 2;
		}
//		cout<<f[i]<<" ";
	} 
	cout<<f[n]<<endl;
	ll i = n;
	while(i > 0) {
		cout<<i<<" ";
		i = pre[i];
	}
}