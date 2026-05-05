#include<bits/stdc++.h>
using namespace std;
string s,tmp;
int kq;
int kt(string s){
	if (s[1]==s[5] && s[1]!=s[3]) return 1; else return 0;
}
int main(){
	kq=0;
	freopen("poetry.inp","r",stdin);
	freopen("poetry.out","w",stdout);
ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	getline(cin,s);
if (kt(s)==1)
{
	if (s[1]=='-') kq=1;else
	if (s[1]=='+') kq=2;
} else kq=3;
for (int i=1;i<=7;i++){
	getline(cin,s);
	if (kt(s)==0) kq=3;
}
cout<<kq;
}
