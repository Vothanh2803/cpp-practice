#include<bits/stdc++.h>
#define ll long long
using namespace std;
map<string,ll> check;
set<string> res;
string s[20],kq,ans;
ll m,n;
void update(){
	ans="";
	for (ll i=0;i<m;i++) ans=ans+kq[i];
	res.insert(ans);
}
void xuat(){
for (auto i=res.begin();i!=res.end();i++){
	cout<<*i<<endl;
}
}
void read(){
	cin>>n;
	cin>>s[1];
	cin>>s[2];
	m=s[2].size();
}
void dq (ll i,string s, string st){
	if (i==m) xuat(); else
for (ll j=0;j<=1;j++){
	if (j==1) kq[i]=st[i]; else kq[i]=s[i];
	dq(i+1,s,st);
}
	
}
void solve(){
	dq(0,s[1],s[2]);
}
int main(){
	read();
	solve();
}
