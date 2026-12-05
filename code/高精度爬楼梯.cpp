#include<bits/stdc++.h>
using namespace std;
string add(string a,string b){
	string c;
	int la=a.size();
	int lb=b.size();
	int lc=max(la,lb)+1;
	vector<int> numa(lc-1,0);
	vector<int> numb(lc-1,0);
	vector<int> numc(lc,0);
	for(int i=0;i<la;i++) numa[i]=a[la-i-1]-'0';
	for(int i=0;i<lb;i++) numb[i]=b[lb-i-1]-'0';
	for(int i=0;i<lc-1;i++) 
	{numc[i]+=numa[i]+numb[i];
	if(numc[i]>=10) 
	{numc[i+1]++;
	numc[i]%=10;}}
	if(numc[lc-1]==0) lc--;
	for(int i=lc-1;i>=0;i--) 
	{c+=char(numc[i]+'0');	}
	return c;
}
string f[5000];
int main() {
	f[1]="1";
	f[2]="2";
	f[3]="3";
	int n;
	cin>>n;
	if(n<=3) cout<<n;
	else {for(int i=3;i<=n;i++)
	{f[i]=add(f[i-1],f[i-2]);	}
     cout<<f[n];}
	return 0;
} 
