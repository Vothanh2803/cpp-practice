#include<bits/stdc++.h>
using namespace std;
int main(){
int n, m = 0, res; 
cin >> n;
while(n != 0){
	res = n % 10;
	n = n / 10;
	m = m * 10 + res;
}
cout << m;
return 0 ;
	}

/*
inp:
234
out:
432
*/
