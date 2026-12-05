#include <bits/stdc++.h>
using namespace std;
struct node
{int l=0,r=0;
}a[100001];
bool b[100001];
void add(int x,int y,int w,node* f)
{if(w==0)
{int pre=f[y].l;
f[y].l=x;
f[x].r=y;
f[x].l=pre;
f[pre].r=x;
}
else 
{int pre=f[y].r;
f[y].r=x;
f[x].l=y;
f[x].r=pre;
if(pre!=0) f[pre].l=x;}
}
//void mdelete(int k,node* f)
//{int prel=f[k].l;
///int prer=f[k].r;
//f[k].l=f[k].r=0;
//f[prel].r=prer;
//f[prer].l=prel;}
int main(){
int m,k,n,p,x,i;
cin>>n;
a[0].r=1;
a[0].l=0;
b[1]=1;
for(i=2;i<=n;i++)
{cin>>k>>p;
b[i]=1;
add(i,k,p,a);}
cin>>m;
while(m--)
{cin>>x;
//if(b[x]==1)
//{mdelete(x,a);
b[x]=0;}//}}
for(i=a[0].r;i;i=a[i].r)
{if(b[i]) cout<<i<<" ";}
return 0;}


