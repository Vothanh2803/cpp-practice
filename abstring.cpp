#include <bits/stdc++.h>
using namespace std;
string s;
int res;
int main(){
	cin >> s;
	for (int i=0;i<s.length();i++){
	    //le
	    int u=i,v=i;
	    while (u>=0 && v<s.length()){
	    	if (s[u]==s[v]){
	    		res=max(res,v-u+1);
	    		u--;
	    		v++;
			}
		}
		u=i;
		v=i+1;
		while (u>=0 && v<s.length()){
			if (s[u]==s[v]){
				res=max(res,v-u+1);
				u--;
				v++;
			}
		}
	}
	cout << res;
	return 0;
}
