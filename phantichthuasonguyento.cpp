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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,prime[mx];
vector<pi> a;
void sang() {
	forr(i,1,mx) 
		prime[i] = i;
	forr(i,2,sqrt(mx)) {
		if (prime[i]) {
			for(ll j = i * i; j <= mx; j += i) {
				if (prime[j] == j)
					prime[j] = i;
			}
		}
	}
}

void solve(ll n) {
	while (n != 1) {
		ll t = prime[n];
		ll cnt = 0;
		while(n % t == 0) {
			n /= t;
			cnt++;
		}
		if (cnt > 0) {
			a.pb({t,cnt});
		}
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	sang();
	solve(n);
	for(auto v : a) {
		if (v.sc > 1) {
			cout<<v.ft<<"^"<<v.sc<<endl;
		}
		else
		cout<<v.ft<<endl;
	}
}