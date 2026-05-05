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
const ll mx = 1e4 + 1;
const ll inf = 1e18;
ll a[mx][mx],n,vt_i,vt_j,vt[mx];
bool check[mx][mx], check_done;
ll dx[8] = {-2, 1, 1, 2, -2, 1, -1, -2};
ll dy[8] = {1, -2, 2, 1, 1, -2, -2, -1};

void setup() {
	ll cnt = 1;
	forr(i,1,n) {
		forr(j,1,n) {
			a[i][j] = cnt;
			cnt++; 
		}
	}
}

void draw(ll i, ll j, ll val) {
	if (val <= n * n) {
		a[i][j] = val;
		if (i - 1 > 0 && j + 1 < n + 1) {
			if (a[i - 1][j + 1] == 0) {
				draw(i - 1, j + 1, val + 1);
			}
			else 
				draw(i + 1, j, val + 1);
		}
		else {
			ll ti = i;
			ll tj = j;
			if (i - 1 <= 0) {
				i = n;
			}
			else 
				i --;
			if (j + 1 >= n + 1) {
				j = 1;
			}
			else
				j++;
		if (a[i][j] == 0) {
			draw(i, j, val + 1);
		}
		else
			draw(ti + 1, tj, val + 1);
		}
		}
}

void xuat() {
	
}

void solve(ll i,ll j, ll cnt) {
	if (!check_done) {
	if (cnt == n * n) {
		check_done = true;
	}
	if (!check_done)
	forr(v,0,7) {
		ll pos_i = i + dx[v];
		ll pos_j = j + dy[v];
		if (!check[pos_i][pos_j]) {
			check[pos_i][pos_j] = true;
			vt[cnt] = a[i][j];
			solve(pos_i,pos_j, cnt + 1);
			check[pos_i][pos_j] = false;
		}
	}
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>vt_i>>vt_j;
	//draw(1,n / 2 + 1, 1);
	setup();
	forr(i,1,n) {
		forr(j,1,n) {
			cout<<a[i][j]<<" ";
		}
	cout<<endl;
	}
	cout<<endl;
	solve(vt_i,vt_j,1);
	cout<<check_done<<endl;
	forr(i,1,n * n) {
		cout<<vt[i]<<" ";
	}
	}