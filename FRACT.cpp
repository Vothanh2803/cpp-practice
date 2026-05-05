#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll s,q,k,res,d;
string x,st;
int main(){
	//freopen("fract.inp","r",stdin);
	//freopen("fract.out","w",stdout);
	cin>>s>>q>>k>>x;
	if (k==1){
		s=s%q;
		while (st.find(x)<0){
			while(s<q) {s=s*10; res++;}
			res++;
			char tmp= char(( (s/q)+48 ) ) ;
			st=st+tmp;
			s=s%q;
		}
		cout<<res;
	} 
	else {
		s=s%q;
		while (d<k){
		while (s<q){
		 s=s*10;
		 res++;
	}
		char tmp=char(((s/q) +48 ));
	if (tmp==x[0]) d++;
		s=s%q;
		}
		cout<<res;
	}
	
}

