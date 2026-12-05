#include <bits/stdc++.h>
using namespace std;
int main(){
	int i,j,k=-1,n,m;
	scanf("%d%d",&n,&m);
	 vector <int> a(n,1);
	 vector <int> b(n);
	 for(int i=0;i<n;i++)
	 {for(int j=0;j<m;j++)
	 {do { k=(k+1)%n;} while(a[k]!=1); }
	 a[k]=0;
	 b[i]=k+1;	 }
	 for(int i=0;i<n;i++) printf("%d ",b[i]);
    return 0;}
