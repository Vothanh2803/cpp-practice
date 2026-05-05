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
const ll mx = 501;
const ll inf = 1e18;
	ll n,a[mx][mx],f[mx][mx],fb[mx][mx],q;
	
bool checkbw(ll i, ll j) {
	if (i == 1)
	if (j % 2 == 0) return true;
	if (i != 1) 
	if (a[i-1][j] == 1) return true;
	return false;
}	
void read() {
    cin>>n;
    forr(i,1,n) {
    	forr(j,1,n) {
    		ll x;
    		cin>>x;
    		f[i][j] = f[i-1][j] + f[i][j-1] - f[i-1][j-1] + x;
    	bool check = checkbw(i,j);
    		if (check == true) {
    			a[i][j] = 0;
    		fb[i][j] = fb[i-1][j] + fb[i][j-1] - fb[i-1][j-1] + x;
			}
			else {
				a[i][j] = 1;
				fb[i][j] = fb[i-1][j] + fb[i][j-1] - fb[i-1][j-1];
			}
        //  cout<<fb[i][j]<<" ";
		}
		//cout<<endl;
	}
	 
}

void solve() {
	cin>>q;
	forr(t,1,q) {
		ll i,j,u,v;
		cin>>u>>v>>i>>j;
		ll t1 = f[i][j] - f[u-1][j] - f[i][v-1] + f[u-1][v-1];
		ll t2 = fb[i][j] - fb[u-1][j] - fb[i][v-1] + fb[u-1][v-1];
		ll res = abs(t2 - (t1 - t2));
		cout<<res<<endl;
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