#include <bits/stdc++.h>
#define file "palindrom"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
string s,b;
cin>>s;
for (int i=0; i<s.size(); i++) {s[i]=tolower(s[i]);}
for (int i=0; i<s.size(); i++) {b=s[i]+b;}
if (s==b) cout<<"Xau doi xung";
if (s!=b) cout<<"Xau khong doi xung";
return 0;
}
