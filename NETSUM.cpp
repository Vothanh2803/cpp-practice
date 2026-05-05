#include <bits/stdc++.h>
#define file "NETSUM"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define x first
#define y second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll maxn=1001;
ll n,k,a[maxn][maxn],m,res,s,i,j;
pair<ll,ll> t[maxn],sa[maxn];
void bt(ll i,ll j,ll k) {
	if (i<0 || i>n || j<0|| j>n) return;
	if (k==m+1) {
		res=max(res,s);
		if (res==s)
			for (ll p=1; p<=m; p++) sa[p]=t[p];
	} else {
		s+=a[i][j];
		t[k]=make_pair(i,j);
		bt(i+1,j,k+1);
		bt(i-1,j,k+1);
		bt(i,j+1,k+1);
		bt(i,j-1,k+1);
		s=s-a[i][j];
	}
}


int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	forr(i,1,n)
	forr(j,1,n) cin>>a[i][j];
	bt(1,1,1);
	cout<<res<<endl;
	forr(i,1,m) cout<<sa[i].x<<" "<<sa[i].y<<endl;
}
