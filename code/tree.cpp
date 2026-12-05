#include <bits/stdc++.h>
using namespace std;
bool check(int L,int a[],int N,int k)
{ int m=0;
 for(int i=0;i<N;i++) 
 {m+=a[i]/L;
 if(m>=k) return true;}
 return false;
}
int len[100005];
int main()
{int n,k,maxl=0,ans;
 cin>>n>>k;
 for(int i=0;i<n;i++) 
 {cin>>len[i];
  maxl=max(len[i],maxl);}
 for(int l=0,r=maxl;l<=r;)
 {int mid=(l+r)/2;
  if(mid==0)
  {ans=0;
  break;}
  if(check(mid,len,n,k)) ans=mid,l=mid+1;
  else r=mid-1;
 }
 cout<<ans;
 } 