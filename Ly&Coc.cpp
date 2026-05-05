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
ll n,g0,m0,g,m;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>g0>>m0;
    forr(i,1,n) {
    	if (g == g0) 
    		g = 0;
    	else if (m == 0) 
    		m = m0;
    	else {
    		if (g + m <= g0) {
    			g += m;
    			m = 0;
			}
			else {
				ll tmp = g0 - g;
				g += tmp;
				m -= tmp;
			}
		}
	//	cout<<i<<" "<<g<<" "<<m<<endl;	
	}
	cout<<g<<" "<<m;
}