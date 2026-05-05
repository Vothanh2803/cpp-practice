#include <bits/stdc++.h>
//#define file "test"
using namespace std;
int n,k,i;
map<int,string> s,kq;

void xl(int j) {
	
	for (i=1; i<=n; i++) {
		kq[j]=s[i];
		if (j==k) {for (int q=1; q<=k; q++) cout<<kq[q]<<" "; cout<<endl;}
		else xl(j+1);
	} 
}


int main () {
    //freopen(file".inp","r",stdin);
    //freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>k;
    for (i=1; i<=n; i++) cin>>s[i];
    xl(1);
    return 0;
}
