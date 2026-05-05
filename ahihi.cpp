#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	ll n; cin>>n;
	while(n--) {
		ll res=0;
		ll a[3];
		cin>>a[1]>>a[2]>>a[3];
		res+=a[1];
		if(a[2]%3==0) {
			cout<<res+a[2]+a[3];
			continue;
		}
		if(a[2]%3!=0) {
			a[3]-=a[2]%3;
			a[2]+=a[2]%3;
			res+=a[2]+a[3];
			continue;
		}
		cout<<res<<'\n';
	}
}