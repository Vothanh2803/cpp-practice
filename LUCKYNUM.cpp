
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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll x,T,mxn,minPrime[mx];
deque<ll> na;
int sumn(ll n) {
	ll tmp = 0;
		while (n > 0) {
		tmp += n % 10;
		n /= 10;
	}
	return tmp;
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	forr(t,1,T) {
		cin>>x;
		mxn = max(x,mxn);
		na.push_back(x);
	}
	
	for(ll i = 2; i * i <= mxn; i++) {
		if (minPrime[i] == 0) {
			for(ll j = i * i; j <= mxn; j+=i) {
				if (minPrime[j] == 0)
				minPrime[j] = i;
			}
		}
	}
	
	forr(i,2,mxn) {
		if (minPrime[i] == 0) {
			minPrime[i] = i;
		}
	}
	
	while(!na.empty()) {
		ll n = na.front();
		na.pop_front();
		if (n == 1) cout<<"0";
		else {
	ll t = n;
	ll p = minPrime[t];
	ll res1 = 0;
	while(t > 1) {
		p = minPrime[t];
		res1 += sumn(p);
		t /= p;
	}
	ll res2 = sumn(n);

	if (res1 == res2) cout<<"1"<<endl; else cout<<"0"<<endl;
	}
}
}


