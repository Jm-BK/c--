#include <bits/stdc++.h>
using namespace std;
int f(int b,long k,vector<int>&a){
	long sum=0,w=1;
	for(int i=0;i<k;i++)
	{if(sum+a[i]<=b) sum+=a[i];
	else {sum=a[i];
	      w++;} 
	}
	return w;
}
int main(){
	long l,r=0,ans=0,n,m,ma=-1;
	scanf("%d%d",&n,&m);
	vector <int> a(n);
	for(int i=0;i<n;i++)
	{scanf("%d",&a[i]);
	r+=a[i];
	if(a[i]>ma) ma=a[i];}
	l=ma;
	while(l<=r)
	{int mid=l+(r-l)/2;
	if(f(mid,n,a)<=m) 
	{ans=mid;
	r=mid-1;}
	else l=mid+1;
	}
	printf("%d",ans);
return 0;	
}
