#include<bits/stdc++.h>
using namespace std;
int n,amax,luu; 
map<int,int> a,x;
void xuat() {
	cout<<x[2]<<" "<<luu;
	cout<<endl;
}
void xuli(int i, int j) {
	for (int k=j; k<=n; k++) {
		x[i]=a[k];
		if (i==1) luu=x[i];
		if (i==2 && luu-x[i]<=amax) xuat(); else
		xuli(i=i+1,k); }
	}


int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>amax;
	for (int i=1; i<=n; i++) cin>>a[i];
	xuli(1,1);
	
} 

