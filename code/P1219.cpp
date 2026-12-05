#include <bits/stdc++.h>
using namespace std;
int n,a[13];
bool s[13];
void dfs(int x)
{if(x>n-1) 
{for(int i=0;i<n;i++) printf("%d",a[i]);
    printf("\n");
 return;}
for(int i=0;i<n-1;i++) 
  {if(s[i]) continue;
   a[x]=i;
   s[i-1]=s[i]=s[i+1]=1;
   dfs(x+1);
   s[i-1]=s[i]=s[i+1]=0;}
}
int main()
{cin>>n;
dfs(0);
return 0;}