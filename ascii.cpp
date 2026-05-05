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
string s;
ll t;
int cs(char t) {
	if (t == '0') return 0; 
	if (t == '1') return 1; 
	if (t == '2') return 2;
	if (t == '3') return 3; 
	if (t == '4') return 4;  
	if (t == '5') return 5; 
	if (t == '6') return 6;
	if (t == '7') return 7; 
	if (t == '8') return 8; 
	if (t == '9') return 9; 
	return 0;
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>s;
    
    forr(i,0,254) {
    t = (t * 10) + cs(s[i]);
    if (t >= 97 && t <= 122) {
    
    	cout<<char(t);
        t = 0;
	}
	}
		return 0;
}