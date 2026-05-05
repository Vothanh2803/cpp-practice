#include <bits/stdc++.h>
#define file "test"
using namespace std;
    int n,m,sum=0,dem=0,kq=999999;
    map<int,int> a,x,demkq;     
    
void xl(int i) {
	for (int k=1; k<=n; k++) {
		x[i]=a[k];
		sum+=x[i];
		dem++; 
		if (sum==m) {
		kq=min(kq,dem);
		} if (sum<=m )
		 xl(i+1);
		sum=sum-x[i]; dem--;
		}
	
}


int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    cin>>n>>m;
    for (int i=1; i<=n; i++) cin>>a[i];
    xl(1); cout<<kq; 
	}
    
