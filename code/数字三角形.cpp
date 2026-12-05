#include <bits/stdc++.h>
using namespace std;
int dp[500500];
int main() {
	int r,ans=0;
	scanf("%d",&r);
	scanf("%d",&dp[0]);
	int n=(1+r)*r/2;
	for(int i=2;i<=r;i++)
	{int k=i*(i-1)/2;
	for(int j=k;j<=k+i-1;j++)
	{int x;
	scanf("%d",&x);
	if(j==k) dp[j]=dp[j-i+1]+x;
	else if(j==k+i-1) dp[j]=dp[j-i]+x;
	else dp[j]=max(dp[j-i+1]+x,dp[j-i]+x);}
}
   int d=n-1-r;
   for(int i=n-1;i>=d;i--)
   {ans=max(dp[i],ans);	   }	
	printf("%d",ans);
}
