#include <bits/stdc++.h>
using namespace std;
string findans(string s)
{string temp=s;
 int n=s.size();
   for (int i = 0,j=n-1; i < (n-1)/2; i++,j--) s[j]=s[i];
 if(s<temp) return s;
 else
  {int m=(n-1)/2;
   while(s[m]=='0') s[m]=s[n-1-m]='9',m--;
   if(m==0&&s[m]=='1') {
             s[0]='9';
             s[n-1]='\0';
             return s;}
    else {s[m]--,s[n-1-m]--;
          return s;}}
         }
int main()
{int t;
 string s;
    cin>>t;
    while(t--) 
    {cin>>s;
      cout<<findans(s)<<endl;}
   return 0;}