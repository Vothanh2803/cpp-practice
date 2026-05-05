#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    ll k,i,dem=0,x=0;
	cin>>k;
	for (i=1; i<=k; i++) {
		x=i*i;
		while (x>0) {
			x=x/10;
			dem++;
		}
	}
	cout<<dem;
}
