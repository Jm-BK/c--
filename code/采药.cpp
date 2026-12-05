#include <bits/stdc++.h>
using namespace std;
int dp[1001];
int t[101],v[101];
int main() {
	int T,m;
	scanf("%d%d",&T,&m);
	for(int i=1;i<=m;i++)
	{scanf("%d%d",&t[i],&v[i]);}
	for(int i=1;i<=m;i++)
	for(int j=T;j>=t[i];j--)
	{dp[j]=max(dp[j],dp[j-t[i]]+v[i]);}
	printf("%d",dp[T]);
	return 0;
} 
