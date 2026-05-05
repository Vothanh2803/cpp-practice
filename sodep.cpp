#include <bits/stdc++.h>
using namespace std;
int kq[1001],n;
string s;
int kt(string s){
	int dem=0;
	for (int i=s.size()-1;i>=0;i--) dem=dem+(s[i]-48);
	if (dem % 9==0) return 1; else return 0;
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
	freopen("sodep.inp","r",stdin);
	freopen("sodep.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>s;
		kq[i]=kt(s);
	}
	for (int i=1;i<=n;i++) cout<<kq[i]<<endl;
}
