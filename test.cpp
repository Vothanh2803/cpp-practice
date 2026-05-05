#include <bits/stdc++.h>
using namespace std;
int main() {
	
   int sum=0;
   float tdo = 10;
   while(tdo < 40){
       tdo=8+0.8*tdo;
       sum+=1;
       cout<<tdo<<" "<<sum<<endl;
   }
   cout<<sum;
}