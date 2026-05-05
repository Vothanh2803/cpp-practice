#include <bits/stdc++.h>
#define file "Song"
using namespace std;
int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    long long n,i,dem=0,k=0;
	cin>>n;
    long long a[n];
    for (i=1; i<=n; i++) {
    	cin>>a[i];}
    map<long long,long long> q;
    i=1; int j=1;
	while(i<=n && j<=n) {
		if (q[a[j]]==0) {
			q[a[j]]++;
			k++;
			dem=max(dem,k); j++;
		}
		else 
		{
			q[a[i]]--;
			i++;
			k--;
		}
		}
		cout<<dem;
		
	} 
    

    	
    
	 
