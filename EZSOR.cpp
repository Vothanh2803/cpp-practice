#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main () {

//	freopen(file".inp","r",stdin);
//    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    ll n,dem=0,amax=0,demax=0,imax=0,i,kq=0,vtamax=0;
    cin>>n;
    ll a[n],adem[n];
	for ( i=1; i<=n; i++) {cin>>a[i]; if (a[i]>amax) {amax=a[i]; vtamax=i;} adem[i]=0;} 
	adem[0]=0; 
	for ( i=1; i<=vtamax; i++) {
		if (a[i]-1==a[i-1]) adem[i]=adem[i-1]+1;	else adem[i]=1;
		if (adem[i]>demax) {demax=adem[i]; imax=i;}
	
	}
if (imax-demax+1==1 && a[imax]==amax) kq=n-demax;
//cout<<imax<<" "<<demax<<" "<<vtamax<<" "<<amax<<endl;
if (kq!=0 || imax-n==0 || imax==0) cout<<kq; else cout<<n;

}
	
	
	
	
