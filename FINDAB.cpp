#include<bits/stdc++.h>
#define file "FINDAB"
using namespace std;
int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
	long long n,i,dem=0,bmid=0,l,r,a[100001],b[100001];
	cin>>n;
	for (i=1; i<=n; i++) cin>>a[i];
	for (i=1; i<=n; i++) cin>>b[i];
	sort(b+1,b+n+1);
	for (i=1; i<=n; i++) { l=1; r=n;  
		while (l<=r) {
			bmid=(l+r)/2;
			if (a[i] == b[bmid]) { dem++; break;}
			
			if ( a[i] < b[bmid] ) r=bmid-1; 
			                    
			if ( a[i] > b[bmid] ) l=bmid+1; 
			                    }
		} 
		cout<<dem;
	}  

