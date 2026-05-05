#include <bits/stdc++.h>
#define file "GNUMBER"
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
const ll MOD=1e6;
const ll mx=1e6;
	bool check[MOD];
	ll snt[mx],i,j,n,x,com;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll sznt=0;
    for (i=2; i<=MOD; i++) {check[i]=true;}
    for (i=2; i<=MOD; i++) {
        if (check[i]==true) {
        	sznt++; snt[sznt]=i;
            for (j=i*i; j<=MOD; j=j+i) {check[j]=false;}
        }
    }
    cin>>n;
    forr(i,1,n) {
    	cin>>x;
    	com=0;
    	forr(j,1,sznt) {
    		ll tmp=x-snt[j];
    		if (check[tmp]==true) {cout<<"YES"<<endl; com=1; break;}
    		if (snt[j]>=x) break;
		}
		if (com==0) cout<<"NO"<<endl;
	}
}

