#include <bits/stdc++.h>
#define file "test"
#define ll long long
#define ull unsigned long long
using namespace std;
   map<char,ll> check;	
int main() {
//   freopen(file".inp","r",stdin);
//   freopen(file".out","w",stdout);
   ios_base::sync_with_stdio(0); cin.tie(0);
   string s;
   cin>>s;
   ll dem=26,n=s.size();
   for (ll i=0; i<s.size(); i++) {
   	check[s[i]]++;
   	if (check[s[i]]==1) {
   		dem--;
	   }
	   if (dem==0) {
	   	n=i; break;
	   }
   }
  ll l=0; r=n;
  
}