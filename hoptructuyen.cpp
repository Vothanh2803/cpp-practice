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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,w[mx],x[mx],res,tmp;

ll time(ll t, ll x) {
	if (t + x < 24) return t + x;
	if (t + x >= 24) return x - (24 - t);
	return 0;
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>w[i]>>x[i];
	}
	forr(i,1,24) {
		forr(j,1,n) {
			ll t = time(i,x[j]);
			if (t >= 9 && t + 1 <= 18)
			 {
				tmp += w[j];
			}
		}
			if (tmp > res) {
			//	cout<<i<<" "<<tmp<<endl;
			}
			res = max(res,tmp);
			tmp = 0;
	}
	cout<<res;
	return 0;
}

