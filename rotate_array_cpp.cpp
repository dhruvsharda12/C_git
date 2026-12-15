#include<iostream>
using namespace std;
main()
{
//	int nums[5]={1,2,3,4,5};
//	int num=nums[4];
//	for(int i=0+1;i<5;i++)
//	{
//		nums[i]=nums[i-1];
//	}
//	nums[0]=num;
//	for(int i=0;i<5;i++)cout<<nums[i];
	int nums[7]={0,1,2,3,4,5,6};
	int start=2,end=5;
	for(int i=start;i<=end/2;i++)
	{
		int temp = nums[start];
		nums[start]=nums[end];
		nums[end]=temp;
		start++;
		end--;
	}
	start =0;
	end=3;
	for(int i=start;i<=end/2;i++)
	{
		int temp = nums[start];
		nums[start]=nums[end];
		nums[end]=temp;
		start++;
		end--;
	}
	for(int i=0;i<7;i++)cout<<nums[i];
}