#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		int m;
		cin>>m;
		vector<int>arr(m);
		for(int j=0;j<m;j++)
		{
			cin>>arr[i];
		}
		if(i!=0)cout<<"\n";
		for(int k=0;k<m;k++)
		{
			bool a = false;
			int check=1,y=0;
			while(check<=k)
			{
				if(check==k)
				{
					a=true;
					break;
				}
				check*=arr[k];
				y++;
			}
			if(a==true)cout<<y<<" ";
			else cout<<-1<<" ";
		}
	}
}