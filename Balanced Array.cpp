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
ll n;
vector<ll> a,odd,even;
void read() {
	cin>>n;
	forr(i,1,n) {
		ll x;
		cin>>x;
		a.pb(x);
	}
}

void solve() {
	for(auto s: a) {
		ll i = 1;
		ll so = 0, se = 0;
		ll h = s / 2;
		odd.clear();
		even.clear();
		if (h % 2 != 0) {
			cout<<"NO"<<endl;
		} 
		else {
			cout<<"YES"<<endl;
			while (even.sz != h - 1) {
				if (i % 2 == 0) {
					even.pb(i);
					se += i;
				} else {
					odd.pb(i);
					so += i;
				}
				i++;
			}
			i++;
			even.pb(i);
			se += i;
			for(auto u: even) {
				cout<<u<<" ";
			}
			for(auto u: odd) {
				cout<<u<<" ";
			}
			ll l = se - so;
			cout<<l<<endl;
		}
	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	solve();
}

