#include<bits/stdc++.h>
#define file "twoseq"
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    long long n,i;
    map<long long, long long> a;
    cin>>n;
    for (i=1; i<=n; i++) {
    	cin>>a[i];
    	if (a[i]<0) cout<<a[i]<<" ";
	}
	for (i=1; i<=n; i++) if (a[i]>=0) cout<<a[i]<<" ";
}
