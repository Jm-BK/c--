#include <bits/stdc++.h>
using namespace std;
int main() {
	int L,N,ans1=-1,ans2=-1;
	cin>>L;
	cin>>N;
if(N==0) cout<<0<<" "<<0;
else{	vector<int> a(N);
for(int i=0;i<N;i++)
{cin>>a[i];
int d=min(a[i],L+1-a[i]);
int k=max(a[i],L+1-a[i]);
ans1=max(d,ans1);
ans2=max(k,ans2);
}
cout<<ans1<<" "<<ans2;
}
return 0;
} 
