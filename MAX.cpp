#include <iostream>
#include <vector>
#include <algorithm>
#define file "test"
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
using namespace std;
ll n,m,k,amx,amn=MOD,tmp,res,i,j,l,r;
vector<ll> a[mx];
int main() {
	cin>>n>>m>>k
	forr(i,1,n) cin>>a[i]; 
	l=1; r=l+k-1;
	forr(i,l,r) {
	amx=max(amx,a[i]); amn=min(amn,a[i]);	
	}
	res=(r-l+1)*(abs())
	while () {
		
	}
}