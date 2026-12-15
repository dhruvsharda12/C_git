#include<iostream>
using  namespace std;
main()
{
	int n;
	cin>>n;
	cout<<"\n";
	string ss="*";
	for(int i=1;i<=n;i++)
	{
		cout<<ss+ss;
		cout<<"\n";
	}
}