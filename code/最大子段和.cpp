#include <bits/stdc++.h>
using namespace std;
int main() {
	int i,n,max1=-20010,t=0;
	scanf("%d",&n);
	vector <int> a(n);
	vector <int> b(n);
	for(i=0;i<n;i++) 
	{scanf("%d",&a[i]);
	if(i==0) b[i]=a[i];
	else b[i]=max(a[i],a[i]+b[i-1]);
	max1=max(max1,b[i]);}
    printf("%d",max1);
   return 0;
    }
