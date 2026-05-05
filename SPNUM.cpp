#include <bits/stdc++.h>
#define file "SPNUM"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define ll long long
using namespace std;
const ll MOD=1e9;
const ll mx=1e7+1;
const ll mx2=1e6;
ll n,a[mx2],b[mx2],i,j,amx,bmx,abmx,x[mx],mcd[mx2],abmn=MOD;
bool check[100];

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i]>>b[i];
		amx=max(amx,a[i]);
		bmx=max(bmx,b[i]);
		abmn=min(abmn,a[i]);
		abmn=min(abmn,b[i]);
	}
	abmx=max(amx,bmx);
	for (i=1; i<=abmx; i++)
		for (j=i; j<=abmx; j+=i) x[j]+=1;
	for (i=2; i<=100; i++) {
		check[i]=true;
	}
	for (i=2; i<=100; i++) {
		if (check[i]==true) {
			for (j=i*i; j<=100; j=j+i) {
				check[j]=false;
			}
		}
	}
	forr(i,abmn,abmx) {
		ll tmp=i,tsum=0;
		if (x[i] % 2==0) {

			while (tmp>0) {
				tsum=tsum+tmp%10;
				tmp/=10;
			}
		}
		if (check[tsum]==true) mcd[i]=mcd[i-1]+1;
		else mcd[i]=mcd[i-1];
	}
	forr(i,1,n) {
		ll res=mcd[b[i]]-mcd[a[i]-1];
		cout<<res<<endl;
	}

}

