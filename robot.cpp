#include <bits/stdc++.h>
#define file "robot"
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
#define llpi pair<ll,pi>
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e3 + 1;
const ll inf = 1e18;
ll n, m, s, t, a[mx][mx], check[mx][mx];
ll d[mx][mx];
ll X[4] = {0, 1, -1, 0};
ll Y[4] = {1, 0, 0, -1};

void dijkstra(ll s, ll t) {
	d[1][1] = 0;
	priority_queue<llpi, vector<llpi>, greater<llpi>> q;
	q.push({0,{1,1}});
	while (!q.empty()) {
		llpi top = q.top();
//		cout<<top.sc.ft<<" "<<top.sc.sc<<" "<<top.ft<<endl;
		q.pop();
		ll i = top.sc.ft;
		ll j = top.sc.sc;
//		if (check[i][j] == true)
//			continue;
//		check[i][j] = true;
		forr(Q,0,3) {
			ll pos_x = i + X[Q];
			ll pos_y = j + Y[Q];
			if (pos_x > 0 && pos_x <= n && pos_y > 0 && pos_y <= m) {
			ll w = a[pos_x][pos_y];
//			cout<<"WHILE: "<<i<<" "<<j<<" "<<pos_x<<" "<<pos_y<<" "<<w<<endl;
			if (d[pos_x][pos_y] > d[i][j] + w) {
				d[pos_x][pos_y] = d[i][j] + w;
				q.push({w,{pos_x,pos_y}});
			}
			}
		}
	}
	cout<<d[s][t];
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>n>>m;
	
	forr(i,1,n)
		forr(j,1,m) {
			cin>>a[i][j];
			d[i][j] = inf;
		}
	cin>>s>>t;
	dijkstra(s,t);
}
		
