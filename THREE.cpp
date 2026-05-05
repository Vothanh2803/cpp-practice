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
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx], f[mx], sl[mx],res;
pair<ll,pi> val[mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		f[i] = a[i];
		sl[i] = 1;
		val[i].ft = a[i];
	}
	forr(i,2,n) {
		ll tmp = 0;
		ll save_j = 0;
		forr(j,1,i - 1) {
			if (a[j] < a[i]) {
				if (f[j] > tmp) {
					tmp = f[j];
					save_j = j;				}

			}
		}
		val[i].sc.ft = val[save_j].ft;
		val[i].sc.sc = val[save_j].sc.ft;
		
		f[i] = val[i].f*
		if (val[i].ft && val[i].sc.ft && val[i].sc.sc) {
			res = max(res, f[i]);
		}
	}
	if (res)
		cout<<res;
	else
		cout<<"-1";t + val[i].sc.ft + val[i].sc.sc;
		
	}
	