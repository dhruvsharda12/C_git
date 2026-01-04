#include<iostream>
using namespace std;
main()
{
	int n,i=0,m=0,x=0;
	cin>>n;
	while(i<n)
	{
		if(i<n/4 || (i>=n/2 && i<3*n/4))
		{
			for(int j=n-i-1;j>0;j--)cout<<" ";
			for(int k=0;k<2*i-1;k++)cout<<"*";
		}
		else
		{
			for(int k=0;k<i;k++)cout<<" ";
			for(int j=2*(n-i-1)-1;j>0;j--)cout<<"*";	
		}
		cout<<"\n";
		i++;
	}		
}