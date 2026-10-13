#include<stdio.h>
using namespace std;
class p1{
	public:
		int n = 30;
		void hello()
		{
			cout << a << endl;
		}
};
class p2{
	public:
		int x = 20;
		void wow()
		{
			cout << x << endl;
		}
};
class ans:public p1,public p2{
	public:
		
};