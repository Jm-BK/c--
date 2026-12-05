#include <bits/stdc++.h>
using namespace std;
int p[205],c[205];
int goal,start,n;
void dfs(int x,int cnt){
    c[x]=cnt;
   	if(x+p[x]<=n&&cnt+1<c[x+p[x]]) dfs(x+p[x],cnt+1);
    if(x-p[x]>0&&cnt+1<c[x-p[x]]) dfs(x-p[x],cnt+1);
}
int main() {
   scanf("%d%d%d",&n,&start,&goal);
   for(int i=1;i<=n;i++) scanf("%d",&p[i]);
   memset(c,0x7f,sizeof(c));
   dfs(start,0);
   if(c[goal]==0x7f7f7f7f) printf("-1"); 
   else printf("%d",c[goal]);
	return 0;
} 
