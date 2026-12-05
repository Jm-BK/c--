#include <bits/stdc++.h>
using namespace std;
long long dp[25][25];
bool k[25][25];
int dx[8]={-1,-1,-2,-2,1,1,2,2};
int dy[8]={2,-2,1,-1,2,-2,1,-1};
int main() {
	memset(k,1,sizeof(k));
	int m,n,x,y;
	scanf("%d%d%d%d",&n,&m,&x,&y);
	k[x][y]=0; 
	for(int i=0;i<8;i++)
	 {if(x+dx[i]<=n&&x+dx[i]>=0&&y+dy[i]<=m&&y+dy[i]>=0)
	 {k[x+dx[i]][y+dy[i]]=0;}
	 }
	 for(int i=0;i<=n;i++) 
	 {if(k[i][0]==1) dp[i][0]=1;
	 else break;}
	 for(int i=0;i<=m;i++) 
	 {if(k[0][i]==1) dp[0][i]=1;
	 else break;}
	for(int i=1;i<=n;i++)
	 for(int j=1;j<=m;j++)
	 {	if(k[i][j]==1) dp[i][j]=dp[i-1][j]+dp[i][j-1];	 }
	 printf("%lld",dp[n][m]); 
	 return 0;
}
