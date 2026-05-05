#include <bits/stdc++.h>
#define file "SOKHOEMANH"
#define ll long long
#define ull unsigned long long
using namespace std;
	ll x[3000000];
int main() {
   freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0); cin.tie(0);
	ll a,b,i,j,res=0; cin>>a>>b;
    for (i=1; i<=b/2; i++)
	for (j=i+i; j<=b; j+=i) x[j]+=i;
	for (i=a; i<=b; i++) {
		if (x[i]>i) res+=1;
	}
	cout<<res;
}