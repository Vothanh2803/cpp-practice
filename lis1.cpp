#include <bits/stdc++.h>
#define file "lis1"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n,i,demax=0,imax=0;
    map<int,int> a,dem;
    cin>>n;
    for (i=1; i<=n; i++) cin>>a[i];
    dem[1]=1;
    for (i=1; i<=n; i++) {
    	if (a[i]>=a[i-1]) {dem[i]=dem[i-1]+1; if (dem[i]>demax) {
    		demax=dem[i]; imax=i;
		}
	}
		else dem[i]=1;}
		cout<<demax<<endl;
		for (i=imax-demax+1; i<=imax; i++) cout<<a[i]<<" ";
		
	} 
