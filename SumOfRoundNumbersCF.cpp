#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,mul=1;
	int per=0,count=1;
	cin>>n;
	vector<int>arr(n);
	vector<int>ans(20);
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	for(int i=0;i<n;i++)
	{
		per = arr[i];
		count=0;
		mul=1;
		while(per/10!=0)
		{
			int opr = per%10;
			if(per%10!=0)ans[count++]=opr*mul;
			mul*=10;
			per/=10;
		}
		ans[count]=per*mul;
		if(i!=0)cout<<"\n";
		cout<<count+1<<"\n";
		for(int j=0;j<=count;j++)
		{
			cout<<ans[j]<<" ";
		}
	}
}