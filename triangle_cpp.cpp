#include<iostream>
using namespace std;
main()
{
	int n,i=1,j;
	cin>>n;
	while(i<=n)
	{
		j=0;
		while(j<i)
		{
			cout<<"*";
			j++;
		}
		i++;
		cout<<endl;//default variable,iostream ka attribute;
	}
}