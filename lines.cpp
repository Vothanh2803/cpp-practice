#include <bits/stdc++.h>
#define ll long long
#define file "test"
using namespace std;
int main () {

 //	freopen(file".inp","r",stdin);
 //  freopen("test2.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    ll n;
    cin>>n;
    ll a[n],a2[n],vt[n],i,L[n],j,tmp,res=0,f[n],save,ares[n];
    for (i=1; i<=n ;i++) {L[i]=0; f[i]=999999; ares[i]=0;}
    for (i=1;i<=n;i++) cin>>a[i];
    for (i=1;i<=n;i++) cin>>a2[i];
    i=1;
    while (i<=n) {
    	for (ll j=1; j<=n; j++) if (a[i]==a2[j]) vt[j]=i;
		i++; 
	}
	f[0]=0;
	for (ll i=1; i<=n; i++) {
		tmp=lower_bound(f,f+n+1,vt[i])-f;
		f[tmp]=vt[i];
		L[i]=tmp;
		res=max(res,tmp);
		
	}
	i=n; save=res;
	while (res>0) {
		if (L[i]==res){
			ares[res]=a[vt[i]];
			res--;
		}
		i--;
	}
	sort(ares+1,ares+save+1);
	cout<<save<<endl;
	for (i=1; i<=save; i++) cout<<ares[i]<<" ";
	
}
