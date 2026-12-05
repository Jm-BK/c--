#include <bits/stdc++.h>
using namespace std;
int num[25];
int n,k,cnt=0;
bool is_prime(int m)
{if(m==0/m==1) return false;
else if(m==2) return true;
else for(int i=2;i*i<=m;i++)
{if(m%i==0) return false;}
return true;
}
void dfs(int x,int sum,int s){
	if(x==k+1)
	{if(is_prime(sum)) cnt++;
	return;}
	for(int i=s;i<=n;i++)
	{dfs(x+1,sum+num[i],i+1);}
}
int main() {
   scanf("%d%d",&n,&k);
   for(int i=1;i<=n;i++) scanf("%d",&num[i]);
   dfs(1,0,1);
   printf("%d",cnt);
	return 0;
} 
