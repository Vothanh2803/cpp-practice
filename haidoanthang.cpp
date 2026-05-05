#include<bits/stdc++.h>
using namespace std;
#define file ll long long
#define saiso 0.0001
float sqr(float x) {
	return x*x;
}
float kc(float x1, float y1, float x2, float y2) {
	return sqrt(sqr(x1-x2)+sqr(y1-y2));
}
int main(){

float xa,ya,xb,yb,xc,yc,xd,yd,xo,yo,dx,dy,a1,b1,a2,b2,ao,ob,ab,oc,od,cd;
cin>>xa>>ya>>xb>>yb;
cin>>xc>>yc>>xd>>yd;
dx=xa-xb;
dy=ya-yb;
a1=dy/dx;
b1=ya-a1*xa;
a2=(yc-yd)/(xc-xd);
b2=yc-a2*xc;
xo=(b1-b2)/(a2-a1);
yo=a1*xo+b1;
ao=kc(xa,ya,yo,yo);
ob=kc(xo,yo,xb,yb);
ab=kc(xa,ya,xb,yb);
oc=kc(xc,yc,yo,yo);
od=kc(xo,yo,xd,yd);
cd=kc(xc,yc,xd,yd);
if (ao+ob-ab<=saiso && oc+od-cd<=saiso) cout<<"3"; else cout<<"4";
}



 
