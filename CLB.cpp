#include <bits/stdc++.h>
//#define file "CLB"
using namespace std;
int n,i,kq,amax;
map<int,int> a,ts,check;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    //freopen(file".inp","r",stdin);
    //freopen(file".out","w",stdout);
    cin>>n;
    for (i=1; i<=n; i++) {
    	cin>>a[i];
    	ts[a[i]]++;
    	check[a[i]]=1;
    	amax=max(amax,a[i]);
	}
	for (i=1; i<=amax; i++) {
		if (check[i]==1) {
			kq+=ts[i]/i;
		}
	}
	cout<<kq;
}
    
