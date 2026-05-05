#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll gh=1000;
ll n,k,d[1000],tmp[1000],dsum[1000],tmpbt[1000],check[1000],ttt[1000][1000];

void xl() {
	for (int i=1; i<k; i++) {
		for (int j=i+1; j<=k; j++) 
	}
}

void bt(int i) {
	for (int j=1; j<=n; j++) {
		if (check[j]==false) {check[j]=true; tmp[i]=d[j]; if (i==k) xl(); 
		//cout<<j<<" "<<i<<" "<<d[j]<<endl;
		
		else bt(i+1);
			check[j]=false; }
		}
	
}

int main() {
cin>>n>>k;
ttt[0][0]=0;
ttt[0][1]=1;
for (int i=1; i<=n; i++) {cin>>d[i];}
for (int i=1; i<n; i++) {
	for(int j=i+1; j<=n; j++) {
		ttt[i][j]=max()
	}
}	

bt(1);	
}
