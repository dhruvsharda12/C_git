#include<iostream>
using namespace std;
int factorial(int n)
{
	if(n==0) return 1;
	return n * factorial(n-2);
}
main()
{
	int n;
	cin>>n;
	cout<< factorial(n);
}