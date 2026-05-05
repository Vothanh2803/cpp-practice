#include<bits/stdc++.h>
#define file "test"
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    long long n,i,dem=0;
    bool check[200001];
    map<long long, long long> a;
    cin>>n;
    for (i=1; i<=n; i++) {
    	cin>>a[i];
    	if (check[a[i]] == false) {
    		dem++; check[a[i]] = true;
		}
	}
	cout<<dem;


}
