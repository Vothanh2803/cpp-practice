#include<bits/stdc++.h>
#define file "sn"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n,i,a[100],j=1;
    cin>>n;
    for (i=1; i<=n; i++) cin>>a[i];
    sort(a+1,a+n+1);
    if (a[1]!=0) cout<<"0";
    for (i=a[1]; i<=a[n]; i++) {
    if (i==a[n]) cout<<a[n]+1; else 
	if (i!=a[j]) {cout<<i; break;
	}
	j++;
}
    }
