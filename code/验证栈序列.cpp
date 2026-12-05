#include <bits/stdc++.h>
#include <cstring> 
using namespace std;	
int main() {
		int n,i,q;
	scanf("%d",&q);
    while(q--){
    	int k=0;
    	stack <int> a;
    	scanf("%d",&n);
    	vector <int> b(n);
    	vector <int> c(n);
    	for(i=0;i<n;i++)
    	{	scanf("%d",&b[i]);	}
		for(int j=0;j<n;j++)
		{scanf("%d",&c[j]);		}
		for(i=0;i<n;i++)
		{a.push(b[i]);
		while(!a.empty()&&a.top()==c[k])
		{k++;
		a.pop();
		}
		}
	 if(k==n)	printf("Yes\n");
	 else printf("No\n");
	}
	return 0;
} 
