#include<bits/stdc++.h>
using namespace std;
void reverse(string &num)
{int l=0,r=num.size()-1;
while(l<r)
{char temp=num[l];
num[l]=num[r];
num[r]=temp;
l++;
r--;
}} 
void f(string &num)
{int i=0;
while(i<num.size()&&num[i]=='0') i++;
if(i==num.size()) num="0";
else num=num.substr(i);}
void h(string &num)
{int i=num.size()-1;
while(num[i]=='0'&&i>=0) i--;
if(i==-1) num="0";
else num=num.substr(0,i+1);}
 int main()
 {string s,a,b;
 char d=' ';
 int k=0;
 cin>>s;
 for(int i=0;i<s.size();i++)
 {if(s[i]=='.'||s[i]=='/')
 {k=1;
 d=s[i];
 continue; }
 if(s[i]=='%')
 {d=s[i];
  break;} 
 if(k==0)  a+=s[i];
 else b+=s[i];
 }
 if(k==0) 
 {reverse(a);
 f(a);
 if(d=='%') cout<<a<<d;
 else cout<<a;}
 else
 {reverse(a);
reverse(b);
if(d=='.') f(a),h(b);
if(d=='/') f(a),f(b);
 cout<<a<<d<<b; }
 }
