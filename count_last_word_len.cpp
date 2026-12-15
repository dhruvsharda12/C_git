//#include<stdio.h>
//main()
//{
//	int count=0;
//	char s[]="HELLO HOW ";
//	for(int i=(sizeof(s)/sizeof(s[0]))-1;i>=0;i--)
//    {
//        if((s[i]>=97 && s[i]<123)||(s[i]>=65 && s[i]<91))count++;
//    }
//}
#include<stdio.h>

int main()
{
    int count = 0;
    char s[] = "Hello World";
    
    for(int i = (sizeof(s)/sizeof(s[0])) - 2; i >= 0; i--)
    {
        if((s[i] >= 97 && s[i] <= 122) || (s[i] >= 65 && s[i] <= 90))
            count++;
    }

    printf("Total alphabets = %d", count);
    
    return 0;
}
