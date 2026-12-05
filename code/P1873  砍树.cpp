#include<bits/stdc++.h>
using namespace std;
long long f(int k,vector<int>&a)
{long long sum=0;
for(int i=0;i<a.size();i++)
{if(a[i]>k) sum+=a[i]-k; }
return sum;}
int main() {
   int n,maxh=0,ans;
   long long m; 
   cin>>n>>m;
   vector<int> h(n);
   for(int i=0;i<n;i++)
   {cin>>h[i];
   maxh=max(maxh,h[i]);}
   int l=0,r=maxh-1; 
   while(l<=r)
   {int mid=l+(r-l)/2;
		if (f(mid,h)>=m) 
		{ans=mid;
		l=mid+1;}
		else r=mid-1;
	   }
	cout<<ans;	
  return 0;} 
