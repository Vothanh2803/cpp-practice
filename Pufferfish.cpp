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
#define pb push_back
#define pi pair<ll,ll>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],amx,check_left,check_right;
vector<ll> vt[mx];

bool comp(int a, int b) {
    return a < b;
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		amx = max(amx, a[i]);
		vt[a[i]].pb(i);
	}
	forr(i,1,n) {
		if (a[i] == amx) {
			cout<<"both"<<endl;
		}
		else {
			check_left = 0, check_right = 0;
			ll t = a[i];
			forr(j,t + 1,amx) {
				if (vt[j].sz != 0) {
					ll check1 = lower_bound(vt[j].begin(),vt[j].end(),i) - vt[j].begin();
					if (check1 < vt[j].sz) {
						check_left = 1;
					} 
					ll check2 = 0;
					for(auto v : vt[j]) {
						if (i > v)
							check2 = 1;
							break;
					}
					if (check2 == 1) {
						check_right = 1;
					}
//					cout<<"--- "<<i<<" "<<j<<" "<<check1<<" "<<check2<<" "<<vt[j].sz<<" "<<endl;
				}
				if (check_left == 1 && check_right == 1)
					break;
			} 
//			cout<<i<<" "<<check_left<<" "<<check_right<<endl;
			if (check_left == 1 && check_right == 1) {
				cout<<"none"<<endl;
			}
			else if (check_left == 1) {
				cout<<"front"<<endl;
			}
			else if (check_right == 1) {
				cout<<"back"<<endl;
			}
		}
	}
}
		
		
		
		
		
		