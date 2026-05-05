#include <bits/stdc++.h>
//#define file "test"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n,i,l,r;
    map<int,int> a,s;
    s[0]=0;
    cin>>n;
    for (i=1; i<=n; i++) {
    	cin>>a[i];
       s[i]=a[i]+s[i-1];
	}
	while (cin>>l>>r) {
		
	} 
