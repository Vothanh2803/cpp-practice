#include <bits/stdc++.h>
#define file "SEQSIGN"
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
const ll MOD=1e9+7;
const ll mx=1e5;
ll n,k,a[mx],dp[mx][mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>k;
    forr(i,1,n) {cin>>a[i]; a[i]%=k;}
    dp[0][0]=1;
    forr(i,1,n) 
    forr(j,0,k) {
    	 dp[i][j]+=dp[i-1][(j-a[i]+k)%k] % MOD;
         dp[i][j]+=dp[i-1][(j+a[i]+k)%k] % MOD; 
}
ll res=dp[n][0] % MOD;
cout<<res;
}