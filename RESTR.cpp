#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll maxn=1e6+1;
ll k,l,n,m;
bool f[maxn];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
cin>>k>>l>>m;
f[k]=false;
f[l]=false;
f[1]=false;
f[0]=true;
for (ll i=2;i<=k-1;i++) f[i]= not f[i-1];
for (ll i=k+1;i<=l-1;i++) f[i]= not (f[i-1] || f[i-k]);
for (ll i=l+1;i<=maxn;i++) f[i]= not (f[i-1] || f[i-k] || f[i-l]);

while (m--){
	cin>>n;
	if  (f[n]) cout<<"B"; else cout<<"A";
}
		
	}