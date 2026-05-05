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
ll check[mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	forr(i,2,mx) {
		check[i] = true;
	}
	for(ll i = 2; i * i <= mx; i++) {
		if (check[i]) {
			for(ll j = i * i; j <= mx; j += i) {
				check[j] = false;
			}
		}
	}
	
	forr(i,1,100) {
		if (check[i])
			cout<<i<<" ";
	}
}
