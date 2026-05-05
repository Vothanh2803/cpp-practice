#include <bits/stdc++.h>
#define file "WRESTLING"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll amax=5*1e5+1;
ll a[amax],b[amax],i,j;
ll vta[amax],vtb[amax],mts[amax];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,res=0,imax=0;
	cin>>n;
	forr(i,1,n) {
	cin>>a[i];
	vta[a[i]]=i;
}
	forr(i,1,n) {
	cin>>b[i];
	vtb[b[i]]=i; 
	ll tmp1=n-vtb[b[i]]+vta[b[i]]+1;
	ll tmp2=abs(vta[b[i]]-vtb[b[i]])+1;
	ll tmp=min(tmp1,tmp2);
	if (vta[b[i]]==vtb[b[i]]) mts[0]++; else mts[tmp]++;
	//cout<<i<<" "<<b[i]<<" "<<tmp<<" "<<tmp1<<" "<<tmp2<<" "<<vta[b[i]]<<" "<<vtb[b[i]]<<endl;
}
forr(i,0,n-1) {
	//cout<<i<<" "<<mts[i]<<endl;
if (res<mts[i]) {
	res=mts[i]; imax=i;
}
}
cout<<imax<<" "<<mts[imax];
}