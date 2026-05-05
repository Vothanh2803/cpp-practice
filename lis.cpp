#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
	freopen("lis.inp","r",stdin);
    freopen("lis.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);

	ll n,i,tmp=0,result=0;
	cin>>n;
	ll a[n+1],mx[n];
	vector<ll> l(n+1, INT_MAX);
	l[0]=INT_MIN;
	for (i=1; i<=n; i++) {
		cin>>a[i]; 
		mx[i]=0;
	}
	for (i=1; i<=n; i++) {
		tmp=lower_bound(l.begin(),l.end(),a[i])-l.begin();
		l[tmp]=a[i];
		result=max(result,tmp);
	    mx[i]=tmp;
	}
	cout<<result<<endl;
	ll kq[result],j=1, k=result;
	for (i=n;i>=1;i--) if (mx[i]==result){
		kq[j]=i;
		result--;
		j++;
	}
for (i=k;i>=1;i--) cout<<kq[i]<<" ";
}
