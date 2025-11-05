#include<stdio.h>
#include<conio.h>
void push(int arr[100],int i,int num)
{
	scanf("%d",&num);
	arr[i]=num;
}
void seek(int arr[100],int num)
{
	printf("%d\n",arr[num]);
}
main()
{
	printf("1 for push,\n2 for seek,\n3 for pop,\n4 for top,\n5 for bottom,\n0 for EXIT\n");
	int num,option,i=-1,arr[100];
	while(1)
	{
		printf("\nEnter option :: ");
	scanf("%d",&option);
	switch(option)
	{
		case(1):
		{
		printf("push: ");
		i++;
		push(arr,i,num);
		break;
	    }
	    case(2):
	    	printf("pop: ");
	    	scanf("%d",&num);
	    	seek(arr,num);
	    	break;
	    case(3):
	    	printf("seek: ");
	    	arr[i]=0;
	    	i--;
	    	break;
	    case(4):
	    	printf("top: ");
	    	printf("%d\n",arr[i]);
	    	break;
	    case(5):
	    	printf("bottom: ");
	    	printf("%d\n",arr[0]);
	    	break;
	    case(0):
	    	printf("exittinggg");
	    	return 0;
	}
	}
}