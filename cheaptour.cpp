/*#include<bits/stdc++.h>
#define ll long long
using namespace std;




int main() {
	cin>>n;
	for (ll i=1; i<=n; i++) 
	for (ll j=1; j<=n; j++) {
		cin>>a[i]>>a[j];
	}
	
}
*/

#include <iostream>
using namespace std;
int isPrimeNumber(int number) {
int count = 0;
for(int i = 1; i <= number; i ++)
if(number % i == 0)
count ++;
if(count == 2)
return 1;
return 0;
}
void countPNumber(int a[][4], int colNum, int& i, int& j, int& count) {
if(isPrimeNumber(a[i][j]))
count ++;
if(i == 0 && j == 0)
return;
else if(j == 0) {
i --;
j = colNum - 1;
}
else
j --;
countPNumber(a, colNum, i, j, count);
}
int main() {
int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
int colNum = 4;
int rowNum = 3;
int i = rowNum - 1, j = colNum - 1;
int count = 0;
countPNumber(a, colNum, i, j, count);
cout << count;
return 0;
}
