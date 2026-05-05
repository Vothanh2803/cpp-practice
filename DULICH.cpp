#include <bits/stdc++.h>
#define file "DULICH"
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e4 + 1;
const ll inf = 1e18;
ll n, m, s, t, k;
vector<pi> dscanh[mx];

void dijkstra(ll s,ll t) {
   	priority_queue <pi ,vector<pi>, greater<pi>> q;
	ll d[mx];
	forr(i,1,mx)
		d[i] = inf;
	d[s] = 0;
	q.push({0,s});
    while (!q.empty())
    {
        pi top=q.top();
        ll fi=top.sc, sec=top.ft;
        q.pop();
       // if (d[fi] != sc) continue;
        for (auto j: dscanh[fi])
        {
            ll v=j.sc, w=j.ft ;
            if (d[v]> d[fi]+w)
            {
                d[v]=d[fi]+w;
                q.push({d[v],v});
            }
        }
    }
    
//    cout<<d[t]<<endl;
	if (d[t] * 2 <= k) {
		cout<<"YES"<<endl<<d[t] * 2;
	}
	else
		cout<<"NO";
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m>>s>>t>>k;
	forr(i,1,m) {
		ll x,y,w;
		cin>>x>>y>>w;
		dscanh[x].pb({w,y});
		dscanh[y].pb({w,x});
	}
	dijkstra(s,t);
}