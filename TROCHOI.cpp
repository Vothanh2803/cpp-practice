#include <bits/stdc++.h>
#define file "TROCHOI"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6;
pair<ll,pair<ll,string>> a[amax];
ll mts[amax];
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,j;
	string s;
	cin>>n;
cin.ignore();
	forr(i,1,n) {
		s="";
	cin>>s;
	ll dem=0;
	forr(j,0,s.size()) if (s[j]>='0' && s[j]<='9') dem++;
		a[i].ft=dem; a[i].sc.ft=i; a[i].sc.sc=s;
		mts[dem]++;
	}
	sort(a+1,a+n+1);
	i=1;
	forr(i,1,n) cout<<a[i].sc.sc<<endl;
//	while(i<=n) {
//	ford(j,mts[a[i].ft]+i-1,i) {
//		cout<<a[j].sc.sc<<endl;
//
//	}
//			i+=mts[a[i].ft];	
//	}
//	forr(i,1,n) {
//		cout<<a[i].ft<<" "<<a[i].sc.ft<<" "<<a[i].sc.sc<<" "<<mts[a[i].ft]<<endl;
//	}
}
