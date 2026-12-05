#include <bits/stdc++.h>
using namespace std;
long long dp[10000002];
int t[10001],v[10001];
int main() {
	int T,m;
	scanf("%d%d",&T,&m);
	for(int i=1;i<=m;i++)
	{scanf("%d%d",&t[i],&v[i]);}
	for(int i=1;i<=m;i++)
	for(int j=t[i];j<=T;j++)
	{dp[j]=max(dp[j],dp[j-t[i]]+v[i]);}
	printf("%lld",dp[T]);
	return 0;
} 
