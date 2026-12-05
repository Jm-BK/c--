 #include <bits/stdc++.h> 
using namespace std;
int x[2005],y[2005],a[2005],b[2005];
int c[2005];
int main (){
	int i,j,n,k,d,p;
	int L=1,ant=1; 
	a[1]=1;
	cin>>n;
	for(i=2;i<=n;i++)	
{  memset(b,0,sizeof(b));
   b[1]=1;
   L=1;
   for(j=2;j<=i;j++)
	{int up=0; 
	for(k=1;k<=L;k++) 
	{int tmp=b[k]*j+up;
	b[k]=tmp%10;
	up=tmp/10;
	}
	while(up!=0)
	{L++;
	b[L]=up%10;
	up/=10;
	}}
   int ans=max(ant,L)+1;
   	int m=0;
   for(d=1;d<=ans;d++)
   {a[d]+=b[d];}
   for(d=1;d<=ans;d++)
   {if(a[d]>=10)
   {a[d]-=10;
    a[d+1]++;
   }
   }
   while(a[ans]==0&&ans>1) ans--;
	p=ans;}
	for(i=p;i>=1;i--) cout<<a[i];
	return 0;
}
