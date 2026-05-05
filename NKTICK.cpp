#include <bits/stdc++.h>
#define file "NKTICK"
using namespace std;
int main(){
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	int n,i;
	map<int,int> t,r;
	int f[100001];
		cin>>n;
	for (int i=1;i<=n;i++) cin>>t[i];
	for (int i=1;i<=n-1;i++) cin>>r[i];
	memset(f,200000,sizeof(f));
	f[0]=0; f[1]=t[1];
    for (i=2; i<=n; i++) {
        f[i]=min(f[i-1]+t[i],f[i-2]+r[i-1]);
}
    cout<<f[n];
	return 0;

}
