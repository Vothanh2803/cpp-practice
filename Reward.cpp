#include <bits/stdc++.h>
#define file "Reward"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e6;
const ll mx=1e6;
ll n,a[mx],f[mx],i,x,amx,amn=MOD;

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n) {
    	cin>>x;
    	a[x]++;
    	amx=max(x,amx);
    	amn=min(x,amn);
	}
	n=amx;
	f[amn]=a[amn];
	forr(i,amn,n) {
		f[i]=max(f[i-2]+a[i]*i,f[i-1]);
	}
//	forr(i,amn,n) cout<<f[i]<<" ";
//	cout<<endl;
	cout<<f[n];
}