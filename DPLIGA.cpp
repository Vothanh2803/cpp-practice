#include <bits/stdc++.h>
#define file "DPLIGA"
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
const ll mx=1e6+1;
ll n,i,j,amx,amn,a[mx],f[2][mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n) cin>>a[i];
    f[1][1]=a[1]; f[2][1]=0;
    amx=f[1][1]; amn=0;
    forr(i,2,n) {
    	ll tmp1=amn+a[i];
    	f[1][i]=max(a[i],tmp1);
    	ll tmp2=amx-a[i];
    	ll x=0;
    	f[2][i]=max(x,tmp2);
    	amn=max(amn,f[2][i]);
    	amx=max(amx,f[1][i]);
	}
//	forr(i,1,n) cout<<f[1][i]<<" ";
//	cout<<endl;
//	forr(i,1,n) cout<<f[2][i]<<" ";
	ll res=max(amx,amn);
	cout<<res;
}