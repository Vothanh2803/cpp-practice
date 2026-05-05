#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll s,q,k,p,res;
string x,st;
int main(){
	cin>>s>>q>>k>>x;
	if (k>1){
		s=s%q;
		while (d<k){
		
		while (p!=x[0]-48){
			while (s<q) s=s*10;
			p=s/q;
			res++;
		}
	}
		cout<<res;
	}
	
	if (k==1){
		s=s%q;
		while (st.find(x)>=0){
			while (s<q) s=s*10;
			p=s/q;
			res++;
			st=st+char(p+48);
		}
		cout<<res;
	}
}
