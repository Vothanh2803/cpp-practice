#include <bits/stdc++.h>
#define ll long long
#define file "dance"
using namespace std;
int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    ll n,i,res=0,da,db;
	string s; 
	cin>>n;
	ll a[n+1],b[n+1];
	a[-1]=0; b[-1]=0;
	cin>>s;
   for (i=0; i<s.size(); i++) {
   	if (s[i]=='a') {a[i]=a[i-1]+1; b[i]=b[i-1];}
   	else {a[i]=a[i-1]; b[i]=b[i-1]+1;}
   }
  for (i=0; i<s.size(); i++) {
   	for (ll j=i+1; j<=s.size(); j++) {
   		da=a[j]-a[i-1];
   		db=b[j]-b[i-1];
   		if (da==db) res++;
	   }
   }
   cout<<res;
	}
