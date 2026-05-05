#include<bits/stdc++.h>
#define ll long long
using namespace std;
	ll n,dem;
	map<ll,ll> mdd,mcd;
int main() {
	//freopen("ORBIT.inp","r",stdin);
	//freopen("ORBIT.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);    
	cin>>n;
	ll a[n],tmp;
	mcd[0]=0;
	for (ll i=1; i<=n; i++) {cin>>a[i]; mcd[i]=mcd[i-1]+a[i];}
	for (ll i=1; i<=n; i++)
        for (ll j=i; j<=n; j++) {
        	tmp=mcd[j]-mcd[i-1];
			if (mdd[tmp]==0) {
				dem++;
				mdd[tmp]=1;
			}
		}
	cout<<dem;
	
}
