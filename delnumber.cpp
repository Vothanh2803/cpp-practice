#include <bits/stdc++.h>
#define ll long long
#define file "test"
using namespace std;
    ll n,s,k=0,tong=0,kq=0,o=1;
	map<ll,ll> b,a;
void xl(ll q) {
	for (ll i=q+1; i<=k; i++) {
		tong=(tong*10)+a[i];
		kq+=tong;
		xl(i);
	}
  tong=tong/10;
}

int main () {

	freopen("delnumber.inp","r",stdin);
    freopen("delnumber.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);

	cin>>s; n=s;
	while (s>0) {
		k++;
		b[k]=s%10;
		s=s/10;
	
	} 
for (int i=k; i>=1; i--) {
	a[o]=b[i];
	o++;

}
xl(0);
cout<<kq;
}

