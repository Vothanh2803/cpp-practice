#include <bits/stdc++.h>
#define file "test"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
	int n,kq,j,i;
	cin>>n;
	j=5;
	kq=0;
	i=1;
	while (j<=n){
	kq=kq+ ( n/j);
	j=j*5;
	}
	cout<<kq;
	return 0;
}
