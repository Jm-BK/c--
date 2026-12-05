#include <bits/stdc++.h>
using namespace std;
long long m(int a,int b)
{return (a-b)*(a-b);
}
int main() {
	int n,l=0;
	long long ans=0;
	cin>>n;
	vector<int> a(n);
	vector<bool> b(n,0);
   int r=n-1;
   for(int i=0;i<n;i++) {cin>>a[i];  }
   sort(a.begin(),a.end());
   ans+=m(a[n-1],0);
   b[n-1]=1;
   while(l<r)
   {ans+=m(a[r],a[l]);
   if(b[r]==1) 
   {r--;
   b[l]=1;}
   else
   {l++;
   b[r]=1;}}
   cout<<ans;
return 0;
} 
