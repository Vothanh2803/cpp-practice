#include <bits/stdc++.h>
#define ll long long
using namespace std;
	map<string,ll> mts,check;
	    ll T[301],i,j=0,dem=0,tgmax;
	string ph[301],P[301];
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);

	for (i=1; i<=300; i++) {
		cin>>T[i];
		if (T[i]==-1) break;
		else {j++; cin>>P[i]>>ph[i];}
	}  

for (i=1; i<=j; i++) {
	if (ph[i]=="right") {dem++; tgmax+=T[i]+(20*mts[P[i]]);}
	else 
	{if (check[P[i]]==0) {mts[P[i]]++; check[P[i]]=1;} else mts[P[i]]++; }
	
}

cout<<dem<<" "<<tgmax;
}
