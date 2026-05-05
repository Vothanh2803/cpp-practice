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
ll b;
ll sqr(ll x) {
    return x * x;	
}

ll poww(ll a, ll b) {
	if (b == 0) return 1;
	if (b % 2 == 0) {
		return sqr(poww(a,b/2));
	}
	else return a * (sqr(poww(a,b/2)));
}


int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>b;
    forr(i,1,20) {
    	ll a = poww(i,i);
    	if (a == b) {
    		cout<<i;
    		break;
		}
		if (a > b) {
			cout<<"-1";
			break;
		}
	}
}