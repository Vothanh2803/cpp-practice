#include<bits/stdc++.h>
#define file "timX"
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    bool end=false;
    long long n,x,l,r,bmid;
    map<long long, long long> a,b;
    cin>>n>>x;
    for (int i=1; i<=n; i++) cin>>a[i];
    for (int i=1; i<=n; i++) cin>>b[i];
    for (int i=1; i<=n; i++) {
    	l=1; r=n;
    	while (l<=r) {
		bmid=(l+r)/2;
		if ( a[i] + b[bmid] == x ) { cout << a[i] << " " << b[bmid]; end = true; break; }
		if ( a[i] + b[bmid] <= x )  l = bmid+1; else r = bmid-1;
	}
	if (end==true) break;
		}
	
 
}
