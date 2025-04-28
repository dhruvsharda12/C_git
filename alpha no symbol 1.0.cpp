#include<stdio.h>
int main(){
	char a[]= "abcdefABBCD12345@#$";
	int i,b=0,c=0,d=0;
	for(i=0;a[i]!='\0';i++){
		if((a[i]>='a' && a[i]<='z') || (a[i]>='A' && a[i]<='Z'))b++;
		else if(a[i]>='0' && a[i]<='9')c++;
		else d++;
	}
	printf("alphabets - %d , numbers - %d, symbols- %d",b,c,d);
return 0;
}