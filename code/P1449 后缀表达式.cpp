#include <bits/stdc++.h>
using namespace std;
int main() {
	int n,i,now=0,ans;
	string s;
    cin>>s;
    n=s.size();
    stack <int> a; 
    for(i=0;i<n-1;i++)
    {	if(s[i]>='0'&&s[i]<='9') now=now*10+s[i]-'0';
        else if(s[i]=='.') 
		{a.push(now);
		now=0;}
        else 
    {int p,q;
	 p=a.top();
	 a.pop();
	 q=a.top();
	 a.pop();
	 if(s[i]=='/') 
	 {ans=q/p;
	  a.push(ans); }
	  if(s[i]=='-') 
	 {ans=q-p;
	  a.push(ans); }
	  if(s[i]=='+') 
	 {ans=q+p;
	  a.push(ans); }
	  if(s[i]=='*') 
	 {ans=q*p;
	  a.push(ans); }
	  	 }
	}
	cout<<ans;
	return 0;
} 
