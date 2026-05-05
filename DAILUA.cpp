#include<bits/stdc++.h>
#define file "DAILUA"
using namespace std;
    long long n,i,asum=0,kq=0,j;
int main() {
   freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

	cin>>n;
	long long a[n],s[n];
	s[0]=0;
	for (i=1; i<=n; i++) {cin>>a[i]; s[i]=s[i-1]+a[i];}
	for (i=1; i<=n; i++) {
	for (j=i+3; j<=n; j++) {
		if (i%2!=0) {if (j%2==0) asum=s[j]-s[i-1];}
		if (i%2==0) {if (j%2!=0) asum=s[j]-s[i-1];}
		kq=max(kq,asum);
	}	
			
	}
	cout<<kq;
    
}
