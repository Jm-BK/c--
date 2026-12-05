#include <bits/stdc++.h>
using namespace std;
int main()
{int dp[355][2];
  int n,maxn=-1,i;
 string s;
 cin>>n>>s;
 dp[0][0]=1;
  for(i=n-1;i>=1;i--)
  {if(s[i-1]==s[i]||s[i]=='w'||s[i-1]=='w') dp[1][0]++;
  else break;}
  if(i==n) cout<<n;
  else
  { dp[n-1][1]=1;
   if(s[n-1]==s[0]||s[n-1]=='w'||s[0]=='w')
   {dp[n-1][1]++;
    for(i=0;i<n;i++)
    {if(s[i+1]==s[i]) dp[n-1][1]++;
     else break;}  }  
   dp[1][0]=(dp[n-1][1]>=2)?dp[0][0]+1:1;
  for(i=2;i<n;i++)
   {dp[i][0]=(s[i-1]==s[i-2]||s[i-2]=='w'||s[i-1]=='w')?dp[i-1][0]+1:1;}
   for(i=n-2;i>=0;i--)
   { dp[i][1]=(s[i]==s[i+1]||s[i+1]=='w'||s[i]=='w')?dp[i+1][1]+1:1;
     maxn=max(maxn,dp[i][1]+dp[i][0]);}
    cout<<maxn;}
   return 0;}
