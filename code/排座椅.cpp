#include<bits/stdc++.h> 
using namespace std;
struct arr{
	int h,cnt;
}hang[1001],lie[1001];
bool cmp(arr x,arr y)
{return x.cnt>y.cnt;}
bool dmp(arr x,arr y)
{return x.h<y.h;}
int main(){
	int m,n,k,d,l;
	std::ios::sync_with_stdio(false);
	cin>>m>>n>>k>>l>>d;
	for(int i=1;i<=m;i++)
	{hang[i].h=i;
	hang[i].cnt=0;
	}
		for(int i=1;i<=n;i++)
	{lie[i].h=i;
	lie[i].cnt=0;
	}
	while(d--)
	{int x,y,p,q;
	cin>>x>>y>>p>>q;
	if(x==p&&y==q+1) lie[q].cnt++;
	if(x==p&&y==q-1) lie[q-1].cnt++;//可以改成 if(x==p) lie[min(y,q)].cnt++;
	if(y==q&&x==p+1) hang[p].cnt++;
	if(y==q&&x==p-1) hang[p-1].cnt++;//hang[min(x,p)]++;
	}
	sort(hang+1,hang+m+1,cmp);
	sort(lie+1,lie+n+1,cmp);
	sort(hang+1,hang+k+1,dmp);
	sort(lie+1,lie+l+1,dmp);
	for(int i=1;i<=k;i++) 
	{if(i==k)
	{cout<<hang[i].h<<"\n";
	break;}
	else cout<<hang[i].h<<" ";
	}
	for(int i=1;i<=l;i++) 
	{if(i==l)
	{cout<<lie[i].h<<"\n";
	break;}
	else cout<<lie[i].h<<" ";
	}
		
}

