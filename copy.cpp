#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define piint pair<int,int>
#define llpi pair<ll,pi>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);





	int tgt(ll i) {        //ham tinh giai thua

		if (i<=maxgt) return gt[i];
		else {
			maxgt=i;
			for(ll j=2; j<=i; j++) {
				gt[j]=gt[j-1]*j;
			}
			return gt[i];
		}
	}





	int toInt(char c) { //string->int
		return int(c) - int('0');
	}
    
    char intToChar(int k) //int->string
{
    k += 48;
    return (char)k;
}



	for (i=1; i<=sqrt(n); i++)            //san uoc
		for (j=i*i; j<=n; j+=i) x[j]+=i;
