#include <bits/stdc++.h>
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
#define endl "\n"
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],t1,t2,sl,x[mx];
vector<char> r[mx];
void read() {
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
	}
}

void xuly(){
	ll suma=0,sumb=0;
	for(int i=1;i<=n;i++){
		if(x[i]==1) suma += a[i];
		else sumb += a[i];
	}
    if (suma == sumb) {
    	sl++;
    	forr(i,1,n) {
    		if (x[i] == 0) {
    		r[sl].push_back('A');	
			}
			else {
				r[sl].push_back('B');
			}
		}
	}
}

void tryy(ll i){
	for(int j=0;j<=1;j++){
		x[i]=j;
		if(i==n){
			xuly();
		}
		else tryy(i+1);
	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	tryy(1);
	if (sl == 0) cout<<"KHONG CHIA DUOC";
	else {
	cout<<sl<<endl;
	forr(i,1,sl) {
      for(auto j : r[i]) {
      	cout<<j;
	  }
	  cout<<endl;
	}
}
} 
