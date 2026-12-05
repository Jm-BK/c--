#include <bits/stdc++.h>
#include <cstring> 
using namespace std;
struct m{
	int num;
	char f;
}p[110];
int main() {
	stack <m> a;
	char b[110];
	memset(b,' ',sizeof(b)); 
	int n,i;
	string s;
    cin>>s;
    n=s.size();
    for(i=0;i<n;i++)
    {p[i].f=s[i];
    p[i].num=i;	}
    for(i=0;i<n;i++)
    {if(s[i]=='('||s[i]=='[') a.push(p[i]);
    else if(s[i]==')')
	{if(!a.empty()&&a.top().f=='(') a.pop();
	else b[i]='(' ;  }
	else
	{if(!a.empty()&&a.top().f=='[') a.pop();
	else  b[i]='[';   }
	}
	while(!a.empty())
	{if((a.top()).f=='(')	b[(a.top()).num]=')';
	else {b[(a.top()).num]=']';	}
	a.pop();
	}
	for(i=0;i<n;i++){
		if(b[i]!=' '){
		if(s[i]=='('||s[i]=='[') cout<<s[i]<<b[i];
		else cout<<b[i]<<s[i];
		}
		else cout<<s[i];
	}
	return 0;
} 
