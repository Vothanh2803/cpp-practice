#include <bits/stdc++.h>
#define file "TMAX"
#define ll long long
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL); cout.tie(NULL);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ll T,n,o,i;
    cin>>T;
    for (o=1; o<=T; o++) {
    	cin>>n;
    	ll a[n],asum=0,kq1=0,kq2=0,amax=-1e5,asum2=0,check=0;
    	for (i=1; i<=n; i++) { cin>>a[i];
    		asum=max(a[i],asum+a[i]);
    		kq1=max(kq1,asum);
    		if (a[i]>0) asum2+=a[i];
			amax=max(amax,a[i]);
			if (asum2>0) kq2=asum2; else kq2=amax;  
			if (a[i]==0) check=1;
			
    		}
    		cout<<kq2<<" "; if (kq1>0) cout<<kq1<<endl; else if (check==0) cout<<amax<<endl; else cout<<"0"<<endl;
    }
	}
