#include <bits/stdc++.h>
#define file "QUANMA"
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
ll n,m,x1,y1,x2,y2,a[mx][mx],u,v,d[mx][mx];
bool visited[mx][mx];

void bfs(int x1, int y1, int x2, int y2) {
	queue<ll> a,b;
	a.push(x1);
	b.push(y1);
	visited[x1][y1]=true;
	d[x1][y1]=0;
	while (!a.empty() || visited[x2][y2]==false) {
		ll x=a.front(); a.pop();
		ll y=b.front(); b.pop();
if (visited[x+2][y-1]==false && x+2<n && x+2>0 && y-1<m && y-1>0) {a.push(x+2); b.push(y-1); visited[x+2][y-1]=true; d[x+2][y-1]=d[x][y]+1;}                        
if (visited[x+2][y+1]==false && x+2<n && x+2>0 && y+1<m && y+1>0) {a.push(x+2); b.push(y+1); visited[x+2][y+1]=true; d[x+2][y+1]=d[x][y]+1;} 
if (visited[x+1][y+2]==false && x+1<n && x+1>0 && y+2<m && y+2>0) {a.push(x+1); b.push(y+2); visited[x+1][y+2]=true; d[x+1][y+2]=d[x][y]+1;}
if (visited[x-1][y+2]==false && x-1<n && x-1>0 && y+2<m && y+2>0) {a.push(x-1); b.push(y+2); visited[x-1][y+2]=true; d[x-1][y+2]=d[x][y]+1;}
if (visited[x-2][y+1]==false && x-2<n && x-2>0 && y+1<m && y+1>0) {a.push(x-2); b.push(y+1); visited[x-2][y+1]=true; d[x-2][y+1]=d[x][y]+1;}
if (visited[x-2][y-1]==false && x-2<n && x-2>0 && y-1<m && y-1>0) {a.push(x-2); b.push(y-1); visited[x-2][y-1]=true; d[x-2][y-1]=d[x][y]+1;}
if (visited[x-1][y+2]==false && x-1<n && x-1>0 && y+2<m && y+2>0) {a.push(x-1); b.push(y+2); visited[x-1][y+2]=true; d[x-1][y+2]=d[x][y]+1;}
if (visited[x+1][y-2]==false && x+1<n && x+1>0 && y-2<m && y-2>0) {a.push(x+1); b.push(y-2); visited[x+1][y-2]=true; d[x+1][y-2]=d[x][y]+1;}
	}
	if (visited[x2][y2]==true) cout<<d[x2][y2]; else cout<<"-1";
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>m>>x1>>y1>>x2>>y2;
    bfs(x1,y1,x2,y2);
}
	