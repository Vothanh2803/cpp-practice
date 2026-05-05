#include <bits/stdc++.h>
#define file "KMIN"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6;
ll a[amax];
int main() {
   freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
   ios_base::sync_with_stdio(0);
    cin.tie(0);

ll n,i;
cin>>n;
for (i=1; i<=n; i++) cin>>a[i];
sort(a+1,a+n+1);
if (a[1]!=1) cout<<"1"; else {
for (i=1; i<=n; i++) {
	if (a[i]+1!=a[i+1] && a[i+1]!=a[i]) {cout<<a[i]+1; break;}
}
}
}
    