#include <bits/stdc++.h>
#define file "test"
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
ll l, r, rmax, length;
string s, res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>s;
	s[s.sz] = 'm';
	forr(i,0,s.sz) {
		if (s[i] >= '0' && s[i] <= '9') {
			if (res == " ") {
				l = i;
			}
			res += s[i];
			length++;
			cout<<i<<" "<<s[i]<<endl;
		} else {
			r = i - 1;
			if (r - l + 1 > length) {
				length = r - l + 1;
				rmax = r;

			}
		}
	}
	cout<<length;
}
