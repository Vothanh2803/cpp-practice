#include<bits/stdc++.h>
using namespace std;
	int n,suma=0,sumb=0,ck=0,sumk;
	map<int,int> a;

void xl(int j) {
	for (int k=j; k<=n; k++) {
		sumb+=a[k];
		suma-=a[k];
		cout<<suma<<" "<<sumb<<" "<<k<<endl;
		if (suma==sumb && k<=n) {cout<<"YES"; ck=1;}
		else xl(k+1);
	}
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	cin>>n;
	for (int i=1; i<=n; i++) {
		cin>>a[i]; 
		sumk+=a[i]; }
		suma=sumk; sumb=0;
		cout<<suma<<" "<<sumb<<endl;
		xl(1);
		if (ck==0) cout<<"NO";
}

