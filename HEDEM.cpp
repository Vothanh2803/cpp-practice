#include <bits/stdc++.h>
#define file "HEDEM"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
int cs(char s) {
	if (s=='1') return 1;
	if (s=='0') return 0;
    return 0;
}
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	string s;
	cin>>s;
	ll i,res=0,dem=s.size()-1;
	forr(i,0,s.size()-1) {
		ll tmp=cs(s[i]);
		res+=tmp*pow(2,dem);
		dem--;
	}
	cout<<res;
	return 0;
}
