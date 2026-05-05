#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	ll n,check=0,dem=0;
	map<ll,ll> mdd;
	string s,s2;
	cin>>n;
	for (int i=1; i<=n; i++) cin>>s;
	for (ll i=1; i<=s.size(); i++){
		s2=s+s2;
		mdd[s[i]]++;
		
	}
	for (ll i=0; i<=9; i++) cout<<mdd[i]<<" ";
	cout<<endl;
	if (s.size() % 2==0) {
		for (ll i=0; i<=9; i++) if (mdd[i] % 2==0) {check=1; break;} 
	}
	else {
		for (ll i=0; i<=9; i++) {
			if (mdd[i]==1) dem++; 
		}
		if (dem==1) check=1;
	}
	cout<<check<<endl;
	if (check==1) cout<<"NO"; else cout<<"YES";
	
	
}
