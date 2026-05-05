#include <bits/stdc++.h>
#define file "MUSIC"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e6;
ll t,n,i,ti;
pair<ll,ll> a[mx];
ll check[MOD];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	forr(ti,1,t) {
		cin>>n; 
		forr(i,1,n) {
			ll tmp1,tmp2;
			cin>>tmp1>>tmp2;
			a[i].ft=tmp2; a[i].sc=tmp1;
			check[a[i].sc]=0;
		}
		sort(a+1,a+n+1);
		ll dem=0,res=0;
		forr(i,1,n) {
			if (check[a[i].sc]==0) {
				dem++; check[a[i].sc]=1;
			}
			res+=dem*a[i].ft;
		}
		cout<<res<<endl;
	}
}