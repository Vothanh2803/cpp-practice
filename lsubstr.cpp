#include <bits/stdc++.h>
#define file "lsubstr"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
string s,a,b,kq1,kq2;
int i,j;
cin>>s;
for (i=0; i<=s.size(); i++) {s[i]=toupper(s[i]);}
for (i=0; i<=s.size(); i++) {a=""; b=""; kq1="";
    for (j=i; j<=s.size(); j++) {
        a=a+s[j]; b=s[j]+b;
        if (a==b) {kq1=a;}
        if (kq1.size()>kq2.size()) kq2=kq1;
    }
}
cout<<kq2;
return 0;
}
