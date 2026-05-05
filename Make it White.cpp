#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(ll i=a; i<=b; i++)
#define ford(i,a,b) for(ll i=a; i>=b; i--)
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll T,n,m,k,a[mx],b[mx],ca[mx],cb[mx],ak,bk,sza,szb,sab;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	forr(t,1,T) {
		ll check = 0;
		ak = 0;
		bk = 0;
		sza = szb = sab = 0;
		cin>>n>>m>>k;
		forr(i,1,n) {
			cin>>a[i];
			if (a[i] <= k) {
				if (ca[a[i]] == 0) {
					ak++;
				}
				ca[a[i]] = 1;
			}
		}
		forr(i,1,m) {
			cin>>b[i];
			if (b[i] <= k) {
				if (cb[b[i]] == 0) {
					bk++;
				}
				cb[b[i]] = 1;
			}
		}
	if (ak < k / 2 || bk < k / 2) {
		cout<<"1 NO"<<endl;
	}
	else {
		forr(i,1,k) {
			if (ca[i] == 1 && cb[i] == 1) {
				ll check2 = 0;
				if (sza < k / 2) {
					sza++;
				}
				else check2 = 1;
				if (szb < k / 2) {
					szb++;
				}
				else check2 = 1;
				if (check2 == 0) sab++;
			}
			else {	
					if (sza < k / 2) {
						sza++;
					}
					else {
						if (sab > 0) {
							sab--;
						}
						else {
							cout<<"2 NO"<<endl;
							check = 1;
							break;
						}
					}
				}
				if (cb[i] == 0) {
					if (szb < k / 2) {
						szb++;
					}
					else {
						if (sab > 0) {
							sab--;
						}
						else {
							cout<<"3 NO"<<endl;
							check = 1;
							break;
						}
					}
				}
			}
			if (check == 0) cout<<"YES"<<endl;
		}
	forr(i,1,k) {
		ca[i] = 0;
		cb[i] = 0;
	}
}
}