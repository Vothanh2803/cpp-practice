#include<bits/stdc++.h>
#define file "Merg"
using namespace std;
int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
	long long n,da,db;
	map<int,int> a,b;
	cin>>n;
	for (int i=1; i<=n; i++) { cin>>a[i]; }
	for (int i=1; i<=n; i++) { cin>>b[i]; }
	int i=1; int j=1;
		while (i<=n && j<=n) {
		if (a[i]<=b[j] && i<=n ) {cout<<a[i]<<" "; i++;  }
		else {cout<<b[j]<<" "; j++;}
	
	}
	if (i>n) while (j<=n) { cout<<b[j]<<" "; j++; } 
	if (j>n) while (i<=n) { cout<<a[i]<<" "; i++; } 
} 
	
