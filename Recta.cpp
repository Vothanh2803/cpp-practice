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
using namespace std;
const ll MOD=1e9;
const ll mx=1e4;
ll n;
pair<ll,ll> a[mx];

int check90(ll ax,ll ay,ll bx,ll by) {
	if (ax*bx+ay*by==0) return 1; else return 0;
}


int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i].ft>>a[i].sc;
	}
	
	
	