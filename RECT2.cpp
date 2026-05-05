#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll x1,x2,x3,x4,yx,y2,y3,y4,a1,b1,a2,a3,b3,c3,b2,c1,c2,a[100];
ll ktra(ll a,ll b, ll c){
	if (a*x4+b*y4+c==0) return 0;
	else return 1;
}
ll sqr(ll x){
	return x*x;
}
ll kc(ll x,ll y, ll x1,ll y1){
	return sqr(x-x1)+sqr(y-y1);
}
void solve(){
	a1=yx-y2;
	b1=x2-yx;
	c1=x1*y2-x2*yx;
	a2=y2-y3;
	b2=x3-x2;
	c2=x2*y3-x3*y2;
	a3=yx-y3;
	b3=x3-x1;
	c3=x1*y3-x3*yx;
	a[1]=kc(x1,yx,x2,y2);
	a[2]=kc(x1,yx,x3,y3);
	a[3]=kc(x1,yx,x4,y4);
	a[4]=kc(x2,y2,x3,y3);
	a[5]=kc(x2,y2,x4,y4);
	a[6]=kc(x3,y3,x4,y4);
	sort(a+1,a+9);
	if (a[1]==a[2] && a[3]==a[4] && a[5]==a[6] && ktra(a1,b1,c1) && ktra(a2,b2,c2) && ktra(a3,b3,c3)) cout<<x4<<" "<<y4<<endl;
}
int main(){
	cin>>x1>>yx>>x2>>y2>>x3>>y3;
	for (ll i=-1000;i<=1000;i++)
	for (ll j=-1000;j<=1000;j++){
		x4=i;
		y4=j;
		solve();
	}
}
