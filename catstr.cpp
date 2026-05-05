#include <bits/stdc++.h>
#define file "catstr"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    string s,a,b,c;
    int i,j;
    cin>>s;
    for (i=0; i<=s.size(); i++) {
    if ('a'<=s[i] && s[i]<='z') {a=a+s[i];}
    if ('A'<=s[i] && s[i]<='Z') {b=b+s[i];}
    if ('0'<=s[i] && s[i]<='9') {c=c+s[i];}
    }
    if (a!="") cout<<a<<endl;
    if (b!="") cout<<b<<endl;
   for (i=0;i<c.size()-1; i++) {
        for (j=i+1;j<c.size(); j++) {
	        if (c[i]>c[j]) swap(c[i], c[j]);
        }
}
    cout<<c;
    return 0;
}
