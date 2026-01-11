#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int plusOne(int* digits, int digitsSize) {
    int *arr;
    int x=0;
    arr= (int*)malloc(digitsSize*sizeof(int));
    arr=digits;
    for(int i=digitsSize-1;i>=0;i--)
    {
        if(arr[i]==9)
        {
            int extra=arr[i]+1;
            arr[i]=extra%10;
            if(i!=0 || arr[0]!=9)
            {
                arr[i-1]=arr[i-1]+extra/10;
                for(int i=0;i<digitsSize+x;i++)printf("%d",arr[i]);
                return 0;
            }
            else if(i==0 && arr[i]==9){
                arr=(int*)realloc(arr,digitsSize+(++x));
                for(int j=digitsSize+x-2;j>1;j--)arr[j+1]=arr[j];
                arr[1]=0;
                arr[0]=1;
            }
        }
        else{
        	arr[digitsSize-1]=arr[digitsSize-1]+1;
        	for(int i=0;i<digitsSize+x;i++)printf("%d",arr[i]);
            return 0;
		}
    }
    for(int i=0;i<digitsSize+x;i++)printf("%d",arr[i]);
    return 0;
}
main()
{
	int digits[]={1,9,9};
	printf("%d",plusOne(digits,3));
}