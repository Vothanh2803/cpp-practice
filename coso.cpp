#include <bits/stdc++.h>
#define file "coso"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,x,T;
stack<ll> res;

void solve(ll n,ll x) {
	while(n != 0) {
		ll t = n % x;
		n /= x;
		res.push(t);
	}
	while(!res.empty()) {
		ll t = res.top();
		res.pop();
		if (t < 10) cout<<t;
		else {
			if (t == 10) cout<<"A";
			else if (t == 11) cout<<"B";
			else if (t == 12) cout<<"C";
			else if (t == 13) cout<<"D";
			else if (t == 14) cout<<"E";
			else if (t == 15) cout<<"F";
		}
	}
	cout<<endl;
}

void read() {
	cin>>T;
	forr(i,1,T) {
	cin>>n>>x;
	if (n == 0) cout<<"0"<<endl;
	else
	solve(n,x);

}
}


int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    read();
	}