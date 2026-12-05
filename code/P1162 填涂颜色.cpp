#include <bits/stdc++.h>
using namespace std;
int n; 
int dx[4]={0,0,1,-1};
int dy[4]={1,-1,0,0};
int g[35][35];
typedef pair<int,int> PII;
bool st[35][35];
queue<PII> q;
void bfs(int a,int b)
{q.push({a,b});
 st[a][b]=true;
while(!q.empty())
{PII d=q.front();
q.pop();
for(int i=0;i<4;i++)
{int x=d.first+dx[i],y=d.second+dy[i];
if(x<0||x>n+1||y<0||y>n+1) continue;
if(st[x][y]) continue;
if(g[x][y]==1) continue;
st[x][y]=1;
q.push({x,y});}
}
}
int main()
{scanf("%d",&n);
for(int i=1;i<=n;i++)
 for(int j=1;j<=n;j++)
 {scanf("%d",&g[i][j]);}
 bfs(0,0);
 for(int i=1;i<=n;i++)
 for(int j=1;j<=n;j++)
 {if(g[i][j]==0&&!st[i][j]) g[i][j]=2;}
 for(int i=1;i<=n;i++)
 {for(int j=1;j<=n;j++)
 {printf("%d ",g[i][j]);}
 printf("\n");}
 return 0;} 
