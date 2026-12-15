#include<stdio.h>
#include<conio.h>
char* countAndSay(const int n) {
    int i=1,num[5]={1,2,1,1},count=1,x=0;
    char ans[10];
    while(i<=n)
    {
        if(num[i-1]==num[i] && n>1)
        {
            count++;
        }
        else
        {
            ans[x++]=count,ans[x++]=num[i-1];
            count=1;
        }
        i++;
    }
    printf("%s",ans);
    return ans;
}
main()
{
	int n=5;
	printf("%s",countAndSay(n));
}