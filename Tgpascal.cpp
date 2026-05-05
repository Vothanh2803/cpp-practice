#include<bits/stdc++.h>
#define file "Tgpascal"
#define ll long long
using namespace std;
int main () {
//	freopen(file".inp","r",stdin);
 //   freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
	ll n;
	cin>>n;
    int a[100][100],j;
	a[1][1]=1;
	a[2][1]=1; a[2][2]=1;
if (n>=1)	cout<<"1"<<endl;	
if (n>=2)   cout<<"1"<<" "<<"1"<<endl;
	
if (n>=3)	for (int i=3; i<=n; i++) {
	a[i][1]=1;
	cout<<a[i][1]<<" ";  
	for (j=2; j<i ;j++) {
		a[i][j]=a[i-1][j]+a[i-1][j-1];
		cout<<a[i][j]<<" ";
	}
	a[i][i]=1;
	cout<<"1"<<endl;
}
	
} 
