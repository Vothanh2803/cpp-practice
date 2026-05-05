#include <bits/stdc++.h>
#define file "PRIME"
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
ll n, a[mx], check[mx], res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	forr(i,2,mx) {
		check[i] = 0;
	}
	for(ll i = 2; i <= mx; i++) {
		if (check[i] == 0) {
			for(ll j = i; j <= mx; j += i) {
				check[j]++;
			}
		}
	}
	
	
	ll cnt = 0;
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		if (check[a[i]] > cnt) {
			cnt = check[a[i]];
			res = a[i];
		}
//		cout<<a[i]<<": "<<check[a[i]]<<" "<<cnt<<" "<<res<<endl;
	}
	cout<<res;
}
	
	
