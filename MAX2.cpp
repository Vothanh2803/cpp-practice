#include <bits/stdc++.h>
#define file "MAX2"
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
const ll mx=1e4;
ll n,m,i,j,a[mx][mx],mcd[mx][mx],k,l,res,tmp;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>m;
    forr(i,1,n)
    forr(j,1,m) {
    	cin>>a[i][j];
    	mcd[i]=mcd[i-1][j]+mcd[i][j-1]-mcd[i-1][j-1]+a[i][j];
	
}