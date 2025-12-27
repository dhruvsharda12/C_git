#include<iostream>
using namespace std;
main()
{
	int x,i=2,count=0;
	cout<<"Enter a number- ";
	cin>>x;
	while(i<=x/2)
	{
		if(x%i==0)count++;
		if(count>0)
		{
			break;
		}
		i++;
	}
	if(count==0 && x>1)cout<<"It's a Prime number.";
	else cout<<"It's a Composite number.";//0 &1 are nor prime nor composite #error
}