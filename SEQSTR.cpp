#include <bits/stdc++.h>
#define ll long long

using namespace std;
  ll n,k,tmp=0,i,j,dem=0;
  string s;


int main () {

  ios_base::sync_with_stdio(0);
  cin.tie(NULL); cout.tie(NULL);
  cin>>n>>k;
  ll a[300][21];
  string as[300];
  a[0][0]=0;
  for (i=1; i<=20; i++) {a[0][i]=0;}
  for (i=1; i<=n; i++) {
  	s="";
  	cin>>s;
  	as[i]=s;
   	tmp=s.length();
  	a[i][tmp]=a[i-1][tmp]+1;

  	if (i>=2) for (j=1; j<=20; j++) {
  		if (j!=tmp) a[i][j]=a[i-1][j];
	  }
  }
for (i=2; i<=n; i++) {
	if (i<=k) dem+=a[i][as[i].size()]-a[0][as[i].size()]-1;
else	dem+=a[i][as[i].size()]-a[i-k-1][as[i].size()]-1;
}

cout<<dem;
}
