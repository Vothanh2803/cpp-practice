#include <bits/stdc++.h>
#define file "CARO"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	string s1,s2,s3;
	getline(cin,s1);
	getline(cin,s2);
	getline(cin,s3);
	ll dem=0;
	if (s1[0]=='.') {
		if (s1[1]=='X' && s1[2]=='X') dem++;
		else if (s2[0]=='X' && s3[0]=='X') dem++;
		else if (s2[1]=='X' && s3[2]=='X') dem++;
	}
	if (s1[0]=='.') {
		if (s1[1]=='O' && s1[2]=='O') dem++;
		else if (s2[0]=='O' && s3[0]=='O') dem++;
		else if (s2[1]=='O' && s3[2]=='O') dem++;
	}

	if (s1[1]=='.') {
		if (s1[0]=='X' && s1[2]=='X') dem++;
		else if (s2[1]=='X' && s3[1]=='X') dem++;
	}
	if (s1[1]=='.') {
		if (s1[0]=='O' && s1[2]=='O') dem++;
		else if (s2[1]=='O' && s3[1]=='O') dem++;
	}

	if (s1[2]=='.') {
		if (s1[1]=='X' && s1[0]=='X') dem++;
		else if (s2[2]=='X' && s3[2]=='X') dem++;
		else if (s2[1]=='X' && s3[0]=='X') dem++;
	}
	if (s1[2]=='.') {
		if (s1[1]=='O' && s1[0]=='O') dem++;
		else if (s2[2]=='O' && s3[2]=='O') dem++;
		else if (s2[1]=='O' && s3[0]=='O') dem++;
	}

	if (s2[0]=='.') {
		if (s1[0]=='X' && s3[0]=='X') dem++;
		else if (s2[1]=='X' && s2[2]=='X') dem++;
	}
	if (s2[0]=='.') {
		if (s1[0]=='O' && s3[0]=='O') dem++;
		else if (s2[1]=='O' && s2[2]=='O') dem++;
	}

	if (s2[1]=='.') {
		if (s1[1]=='X' && s3[1]=='X') dem++;
		else if (s2[0]=='X' && s2[2]=='X') dem++;
		else if (s1[0]=='X' && s3[2]=='X') dem++;
		else if (s1[2]=='X' && s3[0]=='X') dem++;
	}
	if (s2[1]=='.') {
		if (s1[1]=='O' && s3[1]=='O') dem++;
		else if (s2[0]=='O' && s2[2]=='O') dem++;
		else if (s1[0]=='O' && s3[2]=='O') dem++;
		else if (s1[2]=='O' && s3[0]=='O') dem++;
	}

	if (s2[2]=='.') {
		if (s2[1]=='X' && s2[0]=='X') dem++;
		else if (s1[2]=='X' && s3[2]=='X') dem++;
	}
	if (s2[2]=='.') {
		if (s2[1]=='O' && s2[0]=='O') dem++;
		else if (s1[2]=='O' && s3[2]=='O') dem++;
	}

	if (s3[0]=='.') {
		if (s2[0]=='X' && s1[0]=='X') dem++;
		else if (s3[1]=='X' && s3[2]=='X') dem++;
		else if (s2[1]=='X' && s1[2]=='X') dem++;
	}
	if (s3[0]=='.') {
		if (s2[0]=='O' && s1[0]=='O') dem++;
		else if (s3[1]=='O' && s3[2]=='O') dem++;
		else if (s2[1]=='O' && s1[2]=='O') dem++;
	}

	if (s3[1]=='.') {
		if (s3[0]=='X' && s3[2]=='X') dem++;
		else if (s2[1]=='X' && s1[1]=='X') dem++;
	}
	if (s3[1]=='.') {
		if (s3[0]=='O' && s3[2]=='O') dem++;
		else if (s2[1]=='O' && s1[1]=='O') dem++;
	}

	if (s3[2]=='.') {
		if (s2[2]=='X' && s1[2]=='X') dem++;
		else if (s3[1]=='X' && s3[0]=='X') dem++;
		else if (s2[1]=='X' && s1[0]=='X') dem++;
	}
	if (s3[2]=='.') {
		if (s2[2]=='O' && s1[2]=='O') dem++;
		else if (s3[1]=='O' && s3[0]=='O') dem++;
		else if (s2[1]=='O' && s1[0]=='O') dem++;
	}

	cout<<dem;
}