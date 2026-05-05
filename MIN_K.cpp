#include<bits/stdc++.h>
#define file "test"
using namespace std;
map<int,int> a,check,check2;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);	
int n,i,dem=0,amax=0;
cin>>n;

for (i=1; i<=n; i++) {
	cin>>a[i];
	check[a[i]]++;
	amax=max(amax,check[a[i]]);
	if (check2[a[i]]==0) {
		dem++; check2[a[i]]=1;
	}
}
cout<<dem<<" "<<amax;
	
}
