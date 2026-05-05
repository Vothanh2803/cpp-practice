#include <bits/stdc++.h>
#define ll long long
#define file "HOMEEX"
using namespace std;
int main () {

	//freopen(file".inp","r",stdin);
    //freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    ll n,i,check=0,j;
    cin>>n;
    ll a[n],b[n],asum=0;
    for (i=1; i<=n; i++) {cin>>a[i]; if (a[i]==0) check=1;}
    if (check==0) cout<<"-1"; else
    {
    	j=0;
    	sort(a+1,a+n+1);
    	for (i=n; i>=1; i--) {
    		asum+=a[i];
    		if (asum%3==0) {j++; b[j]=a[i];}
    		else asum-=a[i];
		}
		
	}
	for (i=1; i<=n; i++) cout<<b[i];
} 
