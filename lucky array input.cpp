#include<stdio.h>
main(){
	int x,n;
	printf("enter no of elemnts in a array");
	scanf("%d",&n);
	int a[n],b=0;
	for(int i=0;i<n;i++){
	scanf("%d",&a[i]);}
	//for(int i=0;i<10;i++)printf("%d",a[i]);
	printf("enter a digit to check , it is present or not");
	scanf("%d",&x);
	for(int i=0;i<=n;i++){
		if(a[i]==x){
		printf("it is prsesnt\n");
		break;
		}
		else {b+=1;
		if(b==n+1)printf("not present\n");
		continue;
		}
		
	}
	
}
