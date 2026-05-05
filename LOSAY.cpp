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
ll n,res,f[mx],nextt[mx],check_i;
pair<ll,pi> a[mx];
void read() {
	cin>>n;
	forr(i,1,n) {
		ll x,y,z;
		cin>>x>>y>>z;
		a[i].ft = y;
		a[i].sc.ft = x;
		a[i].sc.sc = z;
		check_i = i;
	}
	sort(a + 1,a + n + 1);
} 

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	ford(i,n,1) {
		f[i] = max(a[i].sc.sc,f[i]);
		ford(j,i - 1,1) {
			if (a[j].ft <= a[i].sc.ft) {	
				ll tmp = a[j].sc.sc + f[i];
				if (tmp > f[j]) {
				f[j] = tmp;
				nextt[j] = i;
				}
			}
		}
		if (f[i] > res) {
			res = f[i];
			check_i = i;
		}
	}
	cout<<res<<endl;
//	ll i = check_i;
//	while(i != nextt[i]) {
//		cout<<a[i].sc.ft<<" "<<a[i].ft<<" "<<a[i].sc.sc<<endl;
//		i = nextt[i];
//	}
}