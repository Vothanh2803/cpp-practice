#include <bits/stdc++.h>
#define file "Clasp"
#define ll long long 
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);  cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ll n,i,kq=0;
    cin>>n;
    ll asum[n];
    string a;
    cin>>a;
    asum[-1]=0;
    for (i=0; i<n; i++) {
    	if (a[i]=='<') asum[i]=asum[i-1]+1; else asum[i]=asum[i-1];
	}
	kq=0;
	for (i=0; i<n; i++) {
		if (a[i]=='>') kq=kq+asum[n-1]-asum[i-1]; 
	}
	cout<<kq;
}

