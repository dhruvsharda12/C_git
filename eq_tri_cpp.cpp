#include<iostream>
using namespace std;
main()
{
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		for(int j=n-i-1;j>0;j--)cout<<"_";
		for(int k=0;k<i+1;k++)cout<<"* ";
		cout<<"\n";
	}
}