#include<bits/stdc++.h>
using namespace std;
int binsearch(vector<int>&a,int n,int k){
	int q=1,p=n,ans=-1;
	while(q<=p)
	{int mid=(p-q)/2+q;
	if(k==a[mid]) 
	{ans=mid;
	p=mid-1;}
	 else if(k<a[mid]) p=mid-1;
	  else q=mid+1;}
	    return ans;
}
vector <int> a(1000005);
vector <int> b(100005);
int  n,m,i,k;
int main (){
scanf("%d%d",&n,&m);
for( i=1;i<=n;i++)     
{scanf("%d",&a[i]);  } 
sort(a.begin()+1,a.begin()+n+1);
for( i=1;i<=m;i++) 
{scanf("%d",&k);
b[i]=binsearch(a,n,k);} 
    for( i=1;i<=m;i++) printf("%d ",b[i]);
return 0;}

int find(int x) //二分查找 
{
	int l=1,r=n;
	while (l<r)
	{
		int mid=l+(r-l)/2;
		if (a[mid]>=x) r=mid;
		else l=mid+1;
	}
	
	if (a[l]==x) return l; //找到了就输出他的位置 
	else return -1; // 没找到输出-1 
}

//#include <iostream>
// 边长数组，这样我们就不用担心数据装不下了
#include <vector>
using namespace std;
vector<int > vec;
int main() {
	int n, m;
	int t;
	cin >> n >> m;
	int index;
    // 向数组尾部放入数据，因为这个特性，vector也可以当成stack用
	while(n--) cin >> t, vec.push_back(t);
	while(m--) {
		cin >> t;
        // 在序列里查找目标数据
		index = lower_bound(vec.begin(), vec.end(), t) - vec.begin();
        // 如果目标数据找到了，输出答案，注意我们的数组下标是从0开始的
		if (t == vec[index]) cout << index + 1 << ' ';
        // 没找到记得输出-1哦
		else cout << -1 << ' ';
	}
	return 0;
}
