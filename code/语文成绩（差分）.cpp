#include <bits/stdc++.h>
using namespace std;
int main() {
	int x,y,z,n,p,i,m=500;
	scanf("%d%d",&n,&p);
	vector <int> a(n);
	vector <int> b(n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
	if(i==0) b[i]=a[i];
	else b[i]=a[i]-a[i-1];
	}
	for(i=0;i<p;i++)
	{scanf("%d%d%d",&x,&y,&z);
	b[x-1]+=z;
	b[y]-=z;
	}
	memset(a.data(),0,a.size()*sizeof(int));
	for(i=0;i<n;i++)
	{if(i==0) a[i]=b[i];
	 else a[i]=a[i-1]+b[i];
	 m=min(a[i],m);}
	printf("%d",m);
	return 0;
} 
